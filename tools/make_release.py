# -*- coding: utf-8 -*-
import json, urllib.request, pathlib, sys

import os
TOKEN = os.environ["GITHUB_TOKEN"]  # 用環境變數傳入，不要寫死在程式裡
API = "https://api.github.com/repos/hsuweien/UmiguriDX"

def req(method, url, data=None, headers=None, raw=False):
    h = {"Authorization": f"Bearer {TOKEN}", "Accept": "application/vnd.github+json",
         "X-GitHub-Api-Version": "2022-11-28"}
    if headers:
        h.update(headers)
    r = urllib.request.Request(url, data=data, method=method, headers=h)
    try:
        with urllib.request.urlopen(r) as resp:
            return resp.status, resp.read()
    except urllib.error.HTTPError as e:
        return e.code, e.read()

# 1. 建 Release（若已存在則重用）
status, body = req("GET", f"{API}/releases/tags/v2.0.5")
if status == 200:
    rel = json.loads(body)
    print("Release 已存在，id =", rel["id"])
else:
    payload = json.dumps({
        "tag_name": "v2.0.5",
        "name": "UMIGURI.DX 2.0.5-261230",
        "body": pathlib.Path("RELEASE_v2.0.5.md").read_text(encoding="utf-8"),
        "draft": False,
        "prerelease": False,
    }).encode("utf-8")
    status, body = req("POST", f"{API}/releases", payload, {"Content-Type": "application/json"})
    rel = json.loads(body)
    print("建立 Release:", status, "id =", rel.get("id"), "url =", rel.get("html_url"))

upload_url = rel["upload_url"].split("{")[0]
print("upload_url =", upload_url)

# 2. 上傳 APK / IPA
for p in sorted(pathlib.Path("遊戲安裝包").iterdir()):
    if p.suffix.lower() not in (".apk", ".ipa"):
        continue
    # 先刪同名舊資產（避免重複）
    status, body = req("GET", f"{API}/releases/{rel['id']}/assets")
    for a in json.loads(body):
        if a["name"] == p.name:
            req("DELETE", a["url"])
            print("刪除舊資產:", p.name)
    url = f"{upload_url}?name={urllib.parse.quote(p.name)}"
    status, body = req("POST", url, p.read_bytes(),
                       {"Content-Type": "application/octet-stream",
                        "Content-Length": str(p.stat().st_size)})
    a = json.loads(body)
    print(f"上傳 {p.name}: HTTP {status} size={a.get('size')} browser_download_url={a.get('browser_download_url')}")

# 3. 驗證
status, body = req("GET", f"{API}/releases/tags/v2.0.5")
rel = json.loads(body)
print("\n=== 最終驗證 ===")
print("tag:", rel["tag_name"], "| draft:", rel["draft"], "| prerelease:", rel["prerelease"])
print("html_url:", rel["html_url"])
for a in rel["assets"]:
    print(f"  {a['name']}  {a['size']} B  {a['browser_download_url']}")
