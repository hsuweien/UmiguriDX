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

    function phase(seconds, duration) {
      var value = seconds % duration;
      return (value < 0 ? value + duration : value) / duration;
    }

    function fade(value, edge) {
      if (value < edge) return value / edge;
      if (value > 1 - edge) return (1 - value) / edge;
      return 1;
    }

    function drawCover(texture, x, y, boxWidth, boxHeight, alignX, alignY) {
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
        transform: transform,
        clip: clip,
        alpha: alpha == null ? 1 : alpha,
      });
    }

    function drawRepeatedVertical(texture, x, drawWidth, offset, alpha) {
      if (!texture) return;
      var drawHeight = texture.height * (drawWidth / texture.width);
      var start = -drawHeight + (offset % drawHeight);
      for (var y = start; y < height + drawHeight; y += drawHeight) {
        gpu.drawSprite({
          texture: texture,
          x: x,
          y: y,
          width: drawWidth,
          height: drawHeight,
          alpha: alpha,
        });
      }
    }

    function arrowTranslate(progress) {
      if (progress <= 0.1) return -100;
      if (progress <= 0.3) return -100 + ((progress - 0.1) / 0.2) * 100;
      if (progress <= 0.5) return ((progress - 0.3) / 0.2) * -20;
      if (progress <= 0.6) return -20 + ((progress - 0.5) / 0.1) * 20;
      return ((progress - 0.6) / 0.4) * 100;
    }

    function arrowAlpha(progress) {
      if (progress < 0.1) return progress / 0.1;
      if (progress > 0.8) return (1 - progress) / 0.2;
      return 1;
    }

    function drawArrow(texture, x, y, boxWidth, boxHeight, progress, reverse) {
      if (!texture) return;
      var p = reverse ? 1 - progress : progress;
      var clip = reverse
        ? [[x, y], [x + boxWidth, y + boxHeight * 0.24], [x + boxWidth, y + boxHeight], [x, y + boxHeight]]
        : [[x, y], [x + boxWidth, y], [x + boxWidth, y + boxHeight], [x, y + boxHeight * 0.74]];
      var arrowWidth = Math.min(90, boxWidth);
      var arrowHeight = Math.min(100, boxHeight);
      var arrowX = reverse ? x : x + boxWidth - arrowWidth;
      var arrowY = reverse ? y + boxHeight - arrowHeight : y;
      drawContain(texture, arrowX, arrowY + arrowTranslate(p), arrowWidth, arrowHeight, 0, 0, null, clip, arrowAlpha(p));
    }

    function drawFloatingText(texture, x, y, angle, progress, boxHeight) {
      if (!texture) return;
      var elementWidth = 2136;
      var scale = Math.min(elementWidth / texture.width, boxHeight / texture.height);
      var tileWidth = texture.width * scale;
      var tileHeight = texture.height * scale;
      var shift = (progress - 0.5) * elementWidth;
      var outer = gpu.mat.translate(gpu.mat.identity(), x + elementWidth / 2, y + boxHeight / 2);
      outer = gpu.mat.rotate(outer, angle * Math.PI / 180);
      var clip = [
        gpu.mat.apply(outer, -elementWidth / 2, -boxHeight / 2),
        gpu.mat.apply(outer, elementWidth / 2, -boxHeight / 2),
        gpu.mat.apply(outer, elementWidth / 2, boxHeight / 2),
        gpu.mat.apply(outer, -elementWidth / 2, boxHeight / 2),
      ];
      var inner = gpu.mat.translate(outer, -elementWidth / 2 + shift, -boxHeight / 2);
      var alpha = fade(progress, 0.04) * 0.6;
      for (var offset = 0; offset < elementWidth; offset += tileWidth) {
        gpu.drawSprite({
          texture: texture,
          x: offset,
          y: 0,
          width: tileWidth,
          height: tileHeight,
          transform: inner,
          clip: clip,
          alpha: alpha,
        });
      }
    }

    function drawBelt(texture, x, drawWidth, progress) {
      drawRepeatedVertical(texture, x, drawWidth, (progress - 0.5) * height * 0.8, fade(progress, 0.04));
    }

    function drawParticle(x, y, progress, alternate) {
      if (!white) return;
      var p = alternate ? 1 - progress : progress;
      var matrix = gpu.mat.translate(gpu.mat.identity(), x + p * width * 0.08, y + p * height * 0.12);
      matrix = gpu.mat.rotate(matrix, Math.PI / 4);
      gpu.drawSprite({
        texture: white,
        x: -3,
        y: -3,
        width: 6,
        height: 6,
        transform: matrix,
        alpha: fade(p, 0.04),
      });
    }

    function drawGlobe(time) {
      var globe = textures["globe.png"];
      var center = textures["globe_center.png"];
      var cross = textures["globe_cross.png"];
      var cx = width / 2;
      var cy = height / 2;
      if (globe) {
        var globeMatrix = gpu.mat.translate(gpu.mat.identity(), cx, cy);
        globeMatrix = gpu.mat.rotate(globeMatrix, phase(time, 240) * Math.PI * 2);
        drawContain(globe, -246, -246, 492, 492, 0.5, 0.5, globeMatrix, null, 0.9);
      }
      if (center) {
        var p = phase(time, 60);
        var scale = 0.6 + (1 - Math.abs(p * 2 - 1)) * 0.4;
        var centerMatrix = gpu.mat.translate(gpu.mat.identity(), cx, cy);
        centerMatrix = gpu.mat.rotate(centerMatrix, (1 - p) * Math.PI * 2);
        centerMatrix = gpu.mat.scale(centerMatrix, scale, scale);
        drawContain(center, -246, -246, 492, 492, 0.5, 0.5, centerMatrix, null, 1);
      }
      drawContain(cross, cx - 296, cy - 296, 592, 592, 0.5, 0.5, null, null, 1);
    }

    function draw(timeMs) {
      var time = timeMs / 1000;
      return gpu.drawFrame(function () {
        drawCover(textures["bg.jpg"], 0, 0, width, height, 0.5, 0.5);

        var topLeftP = phase(time, 6);
        var topLeft = textures["top_left.png"];
        if (topLeft) {
          var topLeftMatrix = gpu.mat.translate(
            gpu.mat.identity(),
            (-0.2 + topLeftP * 0.4) * 565,
            (0.16 - topLeftP * 0.32) * 383
          );
          topLeftMatrix = gpu.mat.rotate(topLeftMatrix, (-10 + topLeftP * 10) * Math.PI / 180);
          drawContain(topLeft, 0, 0, 565, 383, 0, 0, topLeftMatrix, null, fade(topLeftP, 0.14));
        }

        var bottomP = phase(time, 6);
        var bottomRight = textures["bottom_right.png"];
        if (bottomRight) {
          var bottomX = width * 1.14 - 565 - 0.3 * 565 * bottomP;
          var bottomY = height - 383 + (0.2 + 0.06 * bottomP) * 383;
          var bottomMatrix = gpu.mat.translate(gpu.mat.identity(), bottomX, bottomY);
          bottomMatrix = gpu.mat.rotate(bottomMatrix, (-30 + 31 * bottomP) * Math.PI / 180);
          var bottomAlpha = bottomP < 0.14
            ? bottomP / 0.14
            : bottomP > 0.9
              ? (1 - bottomP) / 0.1
              : 1;
          drawContain(bottomRight, 0, 0, 565, 383, 0, 0, bottomMatrix, null, bottomAlpha);
        }

        drawBelt(textures["verse_belt.png"], 80, 56, phase(time, 20));
        drawBelt(textures["verse_belt.png"], 460, 66, phase(time, 30));
        drawBelt(textures["verse_belt.png"], width - 466, 64, phase(time, 30));
        drawBelt(textures["verse_belt.png"], width - 154, 52, phase(time, 20));

        drawContain(textures["top_right.png"], width - 845, 0, 845, 182, 1, 0, null, null, 1);
        drawContain(textures["bottom_left.png"], 0, height - 188, 923, 188, 0, 1, null, null, 1);

        drawArrow(textures["arrow_down.png"], width - 200, 0, 200, 124, phase(time, 6), false);
        drawArrow(textures["arrow_up.png"], 0, height - 124, 200, 124, phase(time, 6), true);
        drawFloatingText(textures["floating_text.png"], width - 2136, -108, 8.4, 1 - phase(time, 60), 48);
        drawFloatingText(textures["floating_text.png"], 0, height + 68, 8.4, phase(time, 60), 64);
        drawParticle(width - 70, -2, phase(time, 6), true);
        drawParticle(-8, 72, phase(time, 6), false);
        drawGlobe(time);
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
