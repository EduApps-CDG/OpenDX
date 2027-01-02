#pragma once

/* Shared ABI for the native compute shaders and their host-side command recorder. */
typedef unsigned int RasterWord;

enum {
    rasterLocalX = 8,
    rasterLocalY = 8,
    rasterMaxOps = 16,
    rasterMaxTriangles = 64,
    rasterTextureSlots = 4,
    rasterTextureWords = 1024 * 1024,
    rasterDepthMax = 0x00ffffff,
    rasterClearColor = 1,
    rasterClearDepth = 2,
    rasterDraw = 4,
    rasterDepthTest = 8,
    rasterClearViewport = 16,
};

typedef struct RasterVertex {
    float x, y, z, rhw;
    RasterWord color;
    float u, v;
} RasterVertex;

typedef struct RasterTriangle {
    RasterVertex a, b, c;
    float minX, minY, maxX, maxY, invArea;
} RasterTriangle;

typedef struct RasterOp {
    RasterWord flags, color, depth, firstTriangle, triangleCount;
    RasterWord textureOffset, textureWidth, textureHeight, sampler;
} RasterOp;

typedef struct RasterCommands {
    RasterWord width, height, pitch, opCount;
    RasterOp ops[rasterMaxOps];
    RasterTriangle triangles[rasterMaxTriangles];
    RasterWord textures[rasterTextureSlots * rasterTextureWords];
} RasterCommands;
