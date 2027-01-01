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
      "bg.jpg",
      "top_left.png",
      "bottom_right.png",
      "top_right.png",
      "bottom_left.png",
      "arrow_down.png",
      "arrow_up.png",
      "floating_text.png",
      "globe.png",
      "globe_center.png",
      "globe_cross.png",
      "verse_belt.png",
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

    function phase(seconds, duration) {
      var value = seconds % duration;
      return (value < 0 ? value + duration : value) / duration;
    }

    function ease(value) {
      return value * value * (3 - 2 * value);
    }

    function drawCover(ctx, image) {
      if (!image) return;
      var scale = Math.max(width / imageWidth(image), height / imageHeight(image));
      var w = imageWidth(image) * scale;
      var h = imageHeight(image) * scale;
      ctx.drawImage(image, (width - w) / 2, (height - h) / 2, w, h);
    }

    function drawContain(ctx, image, x, y, boxWidth, boxHeight, alignX, alignY) {
      if (!image) return;
      var scale = Math.min(boxWidth / imageWidth(image), boxHeight / imageHeight(image));
      var drawWidth = imageWidth(image) * scale;
      var drawHeight = imageHeight(image) * scale;
      var drawX = x + (boxWidth - drawWidth) * alignX;
      var drawY = y + (boxHeight - drawHeight) * alignY;
      ctx.drawImage(image, drawX, drawY, drawWidth, drawHeight);
    }

    function drawRepeatedVertical(ctx, image, x, drawWidth, offset) {
      if (!image) return;
      var drawHeight = imageHeight(image) * (drawWidth / imageWidth(image));
      var start = -drawHeight + (offset % drawHeight);
      for (var y = start; y < height + drawHeight; y += drawHeight) {
        ctx.drawImage(image, x, y, drawWidth, drawHeight);
      }
    }

    function arrowTranslate(progress) {
      if (progress <= 0.1) return -100;
      if (progress <= 0.3) return -100 + ((progress - 0.1) / 0.2) * 100;
      if (progress <= 0.5) return ((progress - 0.3) / 0.2) * -20;
      if (progress <= 0.6) return -20 + ((progress - 0.5) / 0.1) * 20;
      return ((progress - 0.6) / 0.4) * 100;
    }

    function drawArrow(ctx, image, x, y, boxW, boxH, progress, reverse) {
      if (!image) return;
      var p = reverse ? 1 - progress : progress;
      ctx.save();
      ctx.beginPath();
      if (reverse) {
        ctx.moveTo(x, y);
        ctx.lineTo(x + boxW, y + boxH * 0.24);
        ctx.lineTo(x + boxW, y + boxH);
        ctx.lineTo(x, y + boxH);
      } else {
        ctx.moveTo(x, y);
        ctx.lineTo(x + boxW, y);
        ctx.lineTo(x + boxW, y + boxH);
        ctx.lineTo(x, y + boxH * 0.74);
      }
      ctx.closePath();
      ctx.clip();
      ctx.globalAlpha = p < 0.1 ? p / 0.1 : p > 0.8 ? (1 - p) / 0.2 : 1;
      var arrowWidth = Math.min(90, boxW);
      var arrowHeight = Math.min(100, boxH);
      var arrowX = reverse ? x : x + boxW - arrowWidth;
      var arrowY = reverse ? y + boxH - arrowHeight : y;
      drawContain(
        ctx,
        image,
        arrowX,
        arrowY + arrowTranslate(p),
        arrowWidth,
        arrowHeight,
        0,
        0
      );
      ctx.restore();
    }

    function drawFloatingText(ctx, image, x, y, angle, progress, boxHeight) {
      if (!image) return;
      var elementWidth = 2136;
      var scale = Math.min(elementWidth / imageWidth(image), boxHeight / imageHeight(image));
      var tileWidth = imageWidth(image) * scale;
      var tileHeight = imageHeight(image) * scale;
      var shift = (progress - 0.5) * elementWidth;
      ctx.save();
      ctx.translate(x + elementWidth / 2, y + boxHeight / 2);
      ctx.rotate(angle * Math.PI / 180);
      ctx.globalAlpha = progress < 0.04 ? progress / 0.04 : progress > 0.96 ? (1 - progress) / 0.04 : 0.6;
      ctx.beginPath();
      ctx.rect(-elementWidth / 2, -boxHeight / 2, elementWidth, boxHeight);
      ctx.clip();
      ctx.translate(-elementWidth / 2 + shift, -boxHeight / 2);
      for (var offset = 0; offset < elementWidth; offset += tileWidth) {
        ctx.drawImage(image, offset, 0, tileWidth, tileHeight);
      }
      ctx.restore();
    }

    function drawBelt(ctx, image, x, drawWidth, progress) {
      if (!image) return;
      var offset = (progress - 0.5) * height * 0.8;
      ctx.save();
      ctx.globalAlpha = progress < 0.04 ? progress / 0.04 : progress > 0.96 ? (1 - progress) / 0.04 : 1;
      drawRepeatedVertical(ctx, image, x, drawWidth, offset);
      ctx.restore();
    }

    function drawParticle(ctx, x, y, progress, alternate) {
      var p = alternate ? 1 - progress : progress;
      ctx.save();
      ctx.globalAlpha = p < 0.04 ? p / 0.04 : p > 0.96 ? (1 - p) / 0.04 : 1;
      ctx.translate(x + p * width * 0.08, y + p * height * 0.12);
      ctx.rotate(Math.PI / 4);
      ctx.fillStyle = "#fff";
      ctx.fillRect(-3, -3, 6, 6);
      ctx.restore();
    }

    function drawGlobe(ctx, time) {
      var globe = images["globe.png"];
      var center = images["globe_center.png"];
      var cross = images["globe_cross.png"];
      var cx = width / 2;
      var cy = height / 2;
      if (globe) {
        ctx.save();
        ctx.translate(cx, cy);
        ctx.rotate(phase(time, 240) * Math.PI * 2);
        ctx.globalAlpha = 0.9;
        drawContain(ctx, globe, -246, -246, 492, 492, 0.5, 0.5);
        ctx.restore();
      }
      if (center) {
        var p = phase(time, 60);
        var scale = 0.6 + (1 - Math.abs(p * 2 - 1)) * 0.4;
        ctx.save();
        ctx.translate(cx, cy);
        ctx.rotate((1 - p) * Math.PI * 2);
        ctx.scale(scale, scale);
        drawContain(ctx, center, -246, -246, 492, 492, 0.5, 0.5);
        ctx.restore();
      }
      if (cross) {
        drawContain(ctx, cross, cx - 296, cy - 296, 592, 592, 0.5, 0.5);
      }
    }

    function draw(ctx, timeMs) {
      var time = timeMs / 1000;
      ctx.setTransform(renderScaleX, 0, 0, renderScaleY, 0, 0);
      ctx.globalAlpha = 1;
      ctx.clearRect(0, 0, width, height);
      drawCover(ctx, images["bg.jpg"]);

      var topLeftP = phase(time, 6);
      var topLeft = images["top_left.png"];
      if (topLeft) {
        ctx.save();
        ctx.globalAlpha = topLeftP < 0.14 ? topLeftP / 0.14 : topLeftP > 0.86 ? (1 - topLeftP) / 0.14 : 1;
        var tx = (-0.2 + topLeftP * 0.4) * 565;
        var ty = (0.16 - topLeftP * 0.32) * 383;
        ctx.translate(tx, ty);
        ctx.rotate((-10 + topLeftP * 10) * Math.PI / 180);
        drawContain(ctx, topLeft, 0, 0, 565, 383, 0, 0);
        ctx.restore();
      }

      var bottomP = phase(time, 6);
      var bottomRight = images["bottom_right.png"];
      if (bottomRight) {
        ctx.save();
        ctx.globalAlpha = bottomP < 0.14 ? bottomP / 0.14 : bottomP > 0.9 ? (1 - bottomP) / 0.1 : 1;
        var bottomRightX = width * 1.14 - 565 - 0.3 * 565 * bottomP;
        var bottomRightY = height - 383 + (0.2 + 0.06 * bottomP) * 383;
        ctx.translate(bottomRightX, bottomRightY);
        ctx.rotate((-30 + 31 * bottomP) * Math.PI / 180);
        drawContain(ctx, bottomRight, 0, 0, 565, 383, 0, 0);
        ctx.restore();
      }

      drawBelt(ctx, images["verse_belt.png"], 80, 56, phase(time, 20));
      drawBelt(ctx, images["verse_belt.png"], 460, 66, phase(time, 30));
      drawBelt(ctx, images["verse_belt.png"], width - 466, 64, phase(time, 30));
      drawBelt(ctx, images["verse_belt.png"], width - 154, 52, phase(time, 20));

      var topRight = images["top_right.png"];
      if (topRight) drawContain(ctx, topRight, width - 845, 0, 845, 182, 1, 0);
      var bottomLeft = images["bottom_left.png"];
      if (bottomLeft) drawContain(ctx, bottomLeft, 0, height - 188, 923, 188, 0, 1);

      drawArrow(ctx, images["arrow_down.png"], width - 200, 0, 200, 124, phase(time, 6), false);
      drawArrow(ctx, images["arrow_up.png"], 0, height - 124, 200, 124, phase(time, 6), true);
      drawFloatingText(ctx, images["floating_text.png"], width - 2136, -108, 8.4, 1 - phase(time, 60), 48);
      drawFloatingText(ctx, images["floating_text.png"], 0, height + 68, 8.4, phase(time, 60), 64);
      drawParticle(ctx, width - 70, -2, phase(time, 6), true);
      drawParticle(ctx, -8, 72, phase(time, 6), false);
      drawGlobe(ctx, time);
    }

    return {
      ready: ready,
      draw: draw,
    };
  };
})();
