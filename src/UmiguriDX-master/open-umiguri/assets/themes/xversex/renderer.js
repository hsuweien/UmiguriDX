(function () {
  "use strict";

  window.__umgThemeRenderer = function (api) {
    var width = api.width;
    var height = api.height;
    var asset = api.asset;
    var loadImage = api.loadImage;
    var gpu = api.createSpriteRenderer({ width: width, height: height });
    var images = {};
    var textures = {};
    var white = null;
    var names = [
      "bg_pc.jpg",
      "verse_town_pc.png",
      "verse_belt-left.png",
      "verse_belt-right.png",
      "top_right.png",
      "bottom_left.png",
      "arrow_down.webp",
      "arrow_up.webp",
      "floating_text.png",
      "globe.png",
      "globe_center.png",
      "globe_cross.png",
    ];

    function load(name) {
      return loadImage(asset("assets/" + name)).then(function (image) {
        images[name] = image;
        return image;
      });
    }

    var ready = Promise.all(names.map(load)).then(function () {
      for (var i = 0; i < names.length; i++) {
        textures[names[i]] = gpu.createTexture(images[names[i]]);
      }
      white = gpu.createSolidTexture([255, 255, 255, 255]);
    });

    function phase(seconds, duration, delay) {
      var value = (seconds - (delay || 0)) % duration;
      return (value < 0 ? value + duration : value) / duration;
    }

    function clamp(value, min, max) {
      return Math.max(min, Math.min(max, value));
    }

    function fade(value, edge) {
      if (value < edge) return value / edge;
      if (value > 1 - edge) return (1 - value) / edge;
      return 1;
    }

    function smooth(value) {
      var p = clamp(value, 0, 1);
      return p * p * (3 - 2 * p);
    }

    function rect(x, y, w, h) {
      return [[x, y], [x + w, y], [x + w, y + h], [x, y + h]];
    }

    function drawCover(texture, x, y, boxWidth, boxHeight, alignX, alignY, transform, alpha) {
      if (!texture) return;
      var scale = Math.max(boxWidth / texture.width, boxHeight / texture.height);
      var drawWidth = texture.width * scale;
      var drawHeight = texture.height * scale;
      gpu.drawSprite({
        texture: texture,
        x: x + (boxWidth - drawWidth) * alignX,
        y: y + (boxHeight - drawHeight) * alignY,
        width: drawWidth,
        height: drawHeight,
        transform: transform || null,
        alpha: alpha == null ? 1 : alpha,
      });
    }

    function drawContain(texture, x, y, boxWidth, boxHeight, alignX, alignY, transform, clip, alpha) {
      if (!texture) return;
      var scale = Math.min(boxWidth / texture.width, boxHeight / texture.height);
      var drawWidth = texture.width * scale;
      var drawHeight = texture.height * scale;
      gpu.drawSprite({
        texture: texture,
        x: x + (boxWidth - drawWidth) * alignX,
        y: y + (boxHeight - drawHeight) * alignY,
        width: drawWidth,
        height: drawHeight,
        transform: transform || null,
        clip: clip || null,
        alpha: alpha == null ? 1 : alpha,
      });
    }

    function drawBelt(texture, x, drawWidth, duration, direction, time) {
      if (!texture) return;
      var p = phase(time, duration);
      var boxHeight = height * 2;
      var tx = direction === "left"
        ? (-0.4 + p * 0.8) * drawWidth
        : (0.4 - p * 0.8) * drawWidth;
      var ty = (-0.4 + p * 0.8) * boxHeight;
      var matrix = gpu.mat.translate(gpu.mat.identity(), x + tx, ty);
      drawContain(texture, 0, 0, drawWidth, boxHeight, 0.5, 0, matrix, null, fade(p, 0.04));
    }

    function drawFrames() {
      drawContain(textures["top_right.png"], width - 845, 0, 845, 182, 1, 0, null, null, 1);
      drawContain(textures["bottom_left.png"], 0, height - 188, 923, 188, 0, 1, null, null, 1);
    }

    function arrowTranslate(p) {
      if (p <= 0.1) return -100 + p * 1000;
      if (p <= 0.3) return 0;
      if (p <= 0.5) return -100 * (p - 0.3);
      if (p <= 0.6) return -20 + 200 * (p - 0.5);
      return 250 * (p - 0.6);
    }

    function arrowOpacity(p) {
      if (p <= 0.1) return p * 10;
      if (p <= 0.8) return 1;
      return (1 - p) * 5;
    }

    function drawArrow(texture, x, y, boxWidth, boxHeight, top, p) {
      if (!texture) return;
      var clip = top
        ? [[x, y], [x + boxWidth, y], [x + boxWidth, y + boxHeight], [x, y + boxHeight * 0.82]]
        : [[x, y], [x + boxWidth, y + boxHeight * 0.16], [x + boxWidth, y + boxHeight], [x, y + boxHeight]];
      var imageX = top ? x + boxWidth - 90 : x;
      var imageY = top ? y : y + boxHeight - 100;
      drawContain(texture, imageX, imageY + arrowTranslate(p), 90, 100, 0, 0, null, clip, arrowOpacity(p));
    }

    function drawFloatingText(texture, x, y, boxWidth, boxHeight, p) {
      if (!texture) return;
      var scale = Math.min(boxWidth / texture.width, boxHeight / texture.height);
      var tileWidth = texture.width * scale;
      var tileHeight = texture.height * scale;
      var centerX = x + boxWidth / 2;
      var centerY = y + boxHeight / 2;
      var matrix = gpu.mat.translate(gpu.mat.identity(), centerX, centerY);
      matrix = gpu.mat.rotate(matrix, 8.4 * Math.PI / 180);
      matrix = gpu.mat.translate(matrix, (p - 0.5) * boxWidth, 0);
      matrix = gpu.mat.translate(matrix, -centerX, -centerY);
      var clip = [
        gpu.mat.apply(matrix, x, y),
        gpu.mat.apply(matrix, x + boxWidth, y),
        gpu.mat.apply(matrix, x + boxWidth, y + boxHeight),
        gpu.mat.apply(matrix, x, y + boxHeight),
      ];
      var alpha = fade(p, 0.04) * 0.6;
      for (var drawX = x; drawX < x + boxWidth; drawX += tileWidth) {
        gpu.drawSprite({
          texture: texture,
          x: drawX,
          y: y + boxHeight - tileHeight,
          width: tileWidth,
          height: tileHeight,
          transform: matrix,
          clip: clip,
          alpha: alpha,
        });
      }
    }

    function hexColor(value) {
      var hex = value.slice(1);
      return [
        parseInt(hex.slice(0, 2), 16),
        parseInt(hex.slice(2, 4), 16),
        parseInt(hex.slice(4, 6), 16),
      ];
    }

    function mixColor(from, to, amount) {
      var a = hexColor(from);
      var b = hexColor(to);
      var p = smooth(amount);
      return [
        (a[0] + (b[0] - a[0]) * p) / 255,
        (a[1] + (b[1] - a[1]) * p) / 255,
        (a[2] + (b[2] - a[2]) * p) / 255,
      ];
    }

    function colorAt(time, frames) {
      var p = phase(time, 6);
      for (var i = 0; i < frames.length - 1; i++) {
        var start = frames[i];
        var end = frames[i + 1];
        if (p <= end.at) {
          return mixColor(start.color, end.color, (p - start.at) / (end.at - start.at));
        }
      }
      return mixColor(frames[frames.length - 1].color, frames[frames.length - 1].color, 1);
    }

    function drawParticle(x, y, p, travelX, travelY, color) {
      if (!white) return;
      var matrix = gpu.mat.translate(gpu.mat.identity(), x + p * travelX, y + p * travelY);
      matrix = gpu.mat.rotate(matrix, Math.PI / 4);
      gpu.drawSprite({
        texture: white,
        x: -3,
        y: -3,
        width: 6,
        height: 6,
        transform: matrix,
        alpha: fade(p, 0.04),
        tint: color,
      });
    }

    function drawParticles(time) {
      var top = 1 - phase(time, 6);
      var bottom = 1 - phase(time, 6, 1);
      var topColor = colorAt(time, [
        { at: 0, color: "#e036ff" },
        { at: 0.7, color: "#e036ff" },
        { at: 0.75, color: "#2c84f3" },
        { at: 0.8, color: "#18f2d1" },
        { at: 0.83, color: "#beff00" },
        { at: 0.85, color: "#18f2d1" },
        { at: 0.88, color: "#2c84f3" },
        { at: 1, color: "#e036ff" },
      ]);
      var bottomColor = colorAt(time, [
        { at: 0, color: "#18f2d1" },
        { at: 0.05, color: "#2c84f3" },
        { at: 0.1, color: "#e036ff" },
        { at: 0.9, color: "#e036ff" },
        { at: 0.95, color: "#2c84f3" },
        { at: 0.97, color: "#18f2d1" },
        { at: 1, color: "#beff00" },
      ]);
      drawParticle(width - 845 + 130, -2, top, 845, 130, topColor);
      drawParticle(0, height - 188 + 71, bottom, 845, 135, bottomColor);
    }

    function drawGlobeCenter(time) {
      var texture = textures["globe_center.png"];
      if (!texture) return;
      var p = 1 - phase(time, 60);
      var scale = 0.6 + (1 - Math.abs(p * 2 - 1)) * 0.4;
      var centerX = width * 0.46;
      var centerY = height * 0.32;
      var matrix = gpu.mat.translate(gpu.mat.identity(), centerX, centerY);
      matrix = gpu.mat.rotate(matrix, p * Math.PI * 2);
      matrix = gpu.mat.scale(matrix, scale, scale);
      drawContain(texture, -246, -246, 492, 492, 0.5, 0.5, matrix, null, 1);
    }

    function drawGlobe(time) {
      var globe = textures["globe.png"];
      var cross = textures["globe_cross.png"];
      var centerX = width * 0.46;
      var centerY = height * 0.32;
      if (globe) {
        var matrix = gpu.mat.translate(gpu.mat.identity(), centerX, centerY);
        matrix = gpu.mat.rotate(matrix, phase(time, 240) * Math.PI * 2);
        drawContain(globe, -225, -225, 450, 450, 0.5, 0.5, matrix, null, 0.9);
      }
      drawContain(cross, centerX - 210, centerY - 210, 420, 420, 0.5, 0.5, null, null, 1);
    }

    function draw(timeMs) {
      var time = timeMs / 1000;
      return gpu.drawFrame(function () {
        drawCover(textures["bg_pc.jpg"], 0, 0, width, height, 0.5, 0.5);

        drawBelt(textures["verse_belt-left.png"], 80, 220, 15, "left", time);
        drawBelt(textures["verse_belt-left.png"], 460, 200, 20, "left", time);
        drawBelt(textures["verse_belt-right.png"], width - 402 - 220, 220, 25, "right", time);
        drawBelt(textures["verse_belt-right.png"], width - 102 - 180, 180, 15, "right", time);

        drawGlobeCenter(time);
        drawCover(textures["verse_town_pc.png"], 0, height * 0.1, width, height, 0.5, 1);
        drawGlobe(time);
        drawFrames();
        drawArrow(textures["arrow_down.webp"], width - 200, 0, 200, 130, true, phase(time, 6));
        drawArrow(textures["arrow_up.webp"], 0, height - 130, 200, 130, false, 1 - phase(time, 6));
        drawFloatingText(textures["floating_text.png"], width - 2136, -108, 2136, 48, 1 - phase(time, 60));
        drawFloatingText(textures["floating_text.png"], 0, height + 68, 2136, 64, phase(time, 60));
        drawParticles(time);
      });
    }

    function dispose() {
      gpu.dispose();
    }

    function stats() {
      return gpu.stats();
    }

    return {
      ready: ready,
      renderMode: "webgl",
      animated: true,
      draw: draw,
      dispose: dispose,
      stats: stats,
    };
  };
})();
