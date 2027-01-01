(function () {
  "use strict";

  window.__umgThemeRenderer = function (api) {
    var width = api.width;
    var height = api.height;
    var renderScaleX = api.renderScaleX || 1;
    var renderScaleY = api.renderScaleY || 1;
    var asset = api.asset;
    var loadImage = api.loadImage;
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
    var images = {};

    function load(name) {
      return loadImage(asset("assets/" + name)).then(function (image) {
        images[name] = image;
        return image;
      });
    }

    var ready = Promise.all(names.map(load));

    function imageWidth(image) {
      return image.naturalWidth || image.width;
    }

    function imageHeight(image) {
      return image.naturalHeight || image.height;
    }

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

    function drawCover(ctx, image, x, y, boxWidth, boxHeight, alignX, alignY) {
      if (!image) return;
      var scale = Math.max(boxWidth / imageWidth(image), boxHeight / imageHeight(image));
      var drawWidth = imageWidth(image) * scale;
      var drawHeight = imageHeight(image) * scale;
      ctx.drawImage(
        image,
        x + (boxWidth - drawWidth) * alignX,
        y + (boxHeight - drawHeight) * alignY,
        drawWidth,
        drawHeight
      );
    }

    function drawContain(ctx, image, x, y, boxWidth, boxHeight, alignX, alignY) {
      if (!image) return;
      var scale = Math.min(boxWidth / imageWidth(image), boxHeight / imageHeight(image));
      var drawWidth = imageWidth(image) * scale;
      var drawHeight = imageHeight(image) * scale;
      ctx.drawImage(
        image,
        x + (boxWidth - drawWidth) * alignX,
        y + (boxHeight - drawHeight) * alignY,
        drawWidth,
        drawHeight
      );
    }

    function drawBelt(ctx, image, x, drawWidth, duration, direction) {
      if (!image) return;
      var p = phase(time, duration);
      var boxHeight = height * 2;
      var tx = direction === "left"
        ? (-0.4 + p * 0.8) * drawWidth
        : (0.4 - p * 0.8) * drawWidth;
      var ty = (-0.4 + p * 0.8) * boxHeight;
      ctx.save();
      ctx.globalAlpha = fade(p, 0.04);
      ctx.translate(x + tx, ty);
      drawContain(ctx, image, 0, 0, drawWidth, boxHeight, 0.5, 0);
      ctx.restore();
    }

    function drawFrames(ctx) {
      drawContain(ctx, images["top_right.png"], width - 845, 0, 845, 182, 1, 0);
      drawContain(ctx, images["bottom_left.png"], 0, height - 188, 923, 188, 0, 1);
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

    function drawArrow(ctx, image, x, y, boxWidth, boxHeight, top, p) {
      if (!image) return;
      ctx.save();
      ctx.beginPath();
      if (top) {
        ctx.moveTo(x, y);
        ctx.lineTo(x + boxWidth, y);
        ctx.lineTo(x + boxWidth, y + boxHeight);
        ctx.lineTo(x, y + boxHeight * 0.82);
      } else {
        ctx.moveTo(x, y);
        ctx.lineTo(x + boxWidth, y + boxHeight * 0.16);
        ctx.lineTo(x + boxWidth, y + boxHeight);
        ctx.lineTo(x, y + boxHeight);
      }
      ctx.closePath();
      ctx.clip();
      ctx.globalAlpha = arrowOpacity(p);
      var imageX = top ? x + boxWidth - 90 : x;
      var imageY = top ? y : y + boxHeight - 100;
      drawContain(ctx, image, imageX, imageY + arrowTranslate(p), 90, 100, 0, 0);
      ctx.restore();
    }

    function drawFloatingText(ctx, image, x, y, boxWidth, boxHeight, p) {
      if (!image) return;
      var scale = Math.min(boxWidth / imageWidth(image), boxHeight / imageHeight(image));
      var tileWidth = imageWidth(image) * scale;
      var tileHeight = imageHeight(image) * scale;
      var centerX = x + boxWidth / 2;
      var centerY = y + boxHeight / 2;
      var tx = (p - 0.5) * boxWidth;
      ctx.save();
      ctx.translate(centerX, centerY);
      ctx.rotate(8.4 * Math.PI / 180);
      ctx.translate(tx, 0);
      ctx.translate(-centerX, -centerY);
      ctx.beginPath();
      ctx.rect(x, y, boxWidth, boxHeight);
      ctx.clip();
      ctx.globalAlpha = fade(p, 0.04) * 0.6;
      for (var drawX = x; drawX < x + boxWidth; drawX += tileWidth) {
        ctx.drawImage(image, drawX, y + boxHeight - tileHeight, tileWidth, tileHeight);
      }
      ctx.restore();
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
      return "rgb(" +
        Math.round(a[0] + (b[0] - a[0]) * p) + "," +
        Math.round(a[1] + (b[1] - a[1]) * p) + "," +
        Math.round(a[2] + (b[2] - a[2]) * p) + ")";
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
      return frames[frames.length - 1].color;
    }

    function drawParticle(ctx, x, y, p, travelX, travelY, color) {
      ctx.save();
      ctx.globalAlpha = fade(p, 0.04);
      ctx.translate(x + p * travelX, y + p * travelY);
      ctx.rotate(Math.PI / 4);
      ctx.fillStyle = color;
      ctx.fillRect(-3, -3, 6, 6);
      ctx.restore();
    }

    function drawParticles(ctx, time) {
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
      drawParticle(ctx, width - 845 + 130, -2, top, 845, 130, topColor);
      drawParticle(ctx, 0, height - 188 + 71, bottom, 845, 135, bottomColor);
    }

    function drawGlobeCenter(ctx, time) {
      var image = images["globe_center.png"];
      if (!image) return;
      var p = 1 - phase(time, 60);
      var scale = 0.6 + (1 - Math.abs(p * 2 - 1)) * 0.4;
      var centerX = width * 0.46;
      var centerY = height * 0.32;
      ctx.save();
      ctx.translate(centerX, centerY);
      ctx.rotate(p * Math.PI * 2);
      ctx.scale(scale, scale);
      drawContain(ctx, image, -246, -246, 492, 492, 0.5, 0.5);
      ctx.restore();
    }

    function drawGlobe(ctx, time) {
      var globe = images["globe.png"];
      var cross = images["globe_cross.png"];
      var centerX = width * 0.46;
      var centerY = height * 0.32;
      if (globe) {
        ctx.save();
        ctx.translate(centerX, centerY);
        ctx.rotate(phase(time, 240) * Math.PI * 2);
        ctx.globalAlpha = 0.9;
        drawContain(ctx, globe, -225, -225, 450, 450, 0.5, 0.5);
        ctx.restore();
      }
      drawContain(ctx, cross, centerX - 210, centerY - 210, 420, 420, 0.5, 0.5);
    }

    var time = 0;

    function draw(ctx, timeMs) {
      time = timeMs / 1000;
      ctx.setTransform(renderScaleX, 0, 0, renderScaleY, 0, 0);
      ctx.globalAlpha = 1;
      ctx.clearRect(0, 0, width, height);
      drawCover(ctx, images["bg_pc.jpg"], 0, 0, width, height, 0.5, 0.5);

      drawBelt(ctx, images["verse_belt-left.png"], 80, 220, 15, "left");
      drawBelt(ctx, images["verse_belt-left.png"], 460, 200, 20, "left");
      drawBelt(ctx, images["verse_belt-right.png"], width - 402 - 220, 220, 25, "right");
      drawBelt(ctx, images["verse_belt-right.png"], width - 102 - 180, 180, 15, "right");

      drawGlobeCenter(ctx, time);
      drawCover(
        ctx,
        images["verse_town_pc.png"],
        0,
        height * 0.1,
        width,
        height,
        0.5,
        1
      );
      drawGlobe(ctx, time);
      drawFrames(ctx);
      drawArrow(ctx, images["arrow_down.webp"], width - 200, 0, 200, 130, true, phase(time, 6));
      drawArrow(
        ctx,
        images["arrow_up.webp"],
        0,
        height - 130,
        200,
        130,
        false,
        1 - phase(time, 6)
      );
      drawFloatingText(
        ctx,
        images["floating_text.png"],
        width - 2136,
        -108,
        2136,
        48,
        1 - phase(time, 60)
      );
      drawFloatingText(
        ctx,
        images["floating_text.png"],
        0,
        height + 68,
        2136,
        64,
        phase(time, 60)
      );
      drawParticles(ctx, time);
    }

    return {
      ready: ready,
      draw: draw,
    };
  };
})();
