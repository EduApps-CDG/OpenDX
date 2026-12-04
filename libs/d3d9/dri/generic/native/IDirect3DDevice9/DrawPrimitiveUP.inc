// Native operations shared with idirect3ddevice9.cpp.

    const bool transformed = (vertexFormat & D3DFVF_XYZRHW) != 0;
    const bool textured = (vertexFormat & D3DFVF_TEX1) != 0;
    const UINT vertexBytes = (transformed ? 4 : 3) * sizeof(float) +
        (textured ? 2 * sizeof(float) : sizeof(D3DCOLOR));
    if (!inScene || !vertexFormat || type != D3DPT_TRIANGLELIST || stride < vertexBytes ||
        primitiveCount > std::numeric_limits<UINT>::max() / 3) {
        return D3DERR_INVALIDCALL;
    }
    if (!primitiveCount) {
        return D3D_OK;
    }
    const UINT vertexCount = primitiveCount * 3;
    if (!vertices || (std::numeric_limits<size_t>::max() - vertexBytes) /
                    (vertexCount - 1) < stride) {
        return D3DERR_INVALIDCALL;
    }
    // Pretransformed vertices keep the original direct staging path.
    if (!backend || transformed) {
        return backend ? backend->drawTriangles(vertices, vertexCount, stride, cullMode, depthEnabled) : E_NOTIMPL;
    }
    // This layout only supports unlit diffuse vertices.
    if (lighting) {
        return E_NOTIMPL;
    }
    const auto* image = textured && texture ? texture->data : nullptr;
    // Sampling a managed texture while the application writes it is unsupported.
    if (image && image->locked) {
        return D3DERR_INVALIDCALL;
    }

    const auto matrix = multiply(multiply(transforms[0], transforms[1]), transforms[2]);
    const auto* source = static_cast<const unsigned char*>(vertices);
    std::array<ScreenVertex, 252> staged;
    UINT stagedCount = 0;
    // Clip in bounded chunks so arbitrarily large UP draws need no extra heap storage.
    for (UINT triangle = 0; triangle < vertexCount; triangle += 3) {
        std::array<ClipVertex, 9> polygon{};
        bool valid = true;
        // Drop non-finite inputs before they can enter the GPU packet stream.
        for (unsigned i = 0; i < 3; ++i) {
            polygon[i] = transformVertex(source + size_t(triangle + i) * stride, matrix, textured);
            valid &= std::all_of(polygon[i].position.begin(), polygon[i].position.end(),
                                 static_cast<bool (*)(float)>(std::isfinite));
            valid &= std::isfinite(polygon[i].uv[0]) && std::isfinite(polygon[i].uv[1]);
        }
        const unsigned count = valid ? odx::gpu::clipTriangle(polygon) : 0;
        // Triangulate the clipped polygon as a fan, ignoring singular projections.
        for (unsigned i = 1; i + 1 < count; ++i) {
            const auto& a = polygon[0];
            const auto& b = polygon[i];
            const auto& c = polygon[i + 1];
            const auto minW = std::numeric_limits<float>::min();
            // W=0 is the frustum apex and cannot be divided into screen coordinates.
            if (a.position[3] < minW || b.position[3] < minW || c.position[3] < minW) {
                continue;
            }
            staged[stagedCount++] = toScreen(a, viewportWidth, viewportHeight);
            staged[stagedCount++] = toScreen(b, viewportWidth, viewportHeight);
            staged[stagedCount++] = toScreen(c, viewportWidth, viewportHeight);
            // Submit full chunks before using the stack storage again.
            if (stagedCount == staged.size()) {
                const HRESULT result = backend->drawTriangles(staged.data(), stagedCount, sizeof(ScreenVertex),
                                                              cullMode, depthEnabled, image, samplerFlags);
                // Preserve the first backend failure.
                if (FAILED(result)) {
                    return result;
                }
                stagedCount = 0;
            }
        }
    }
    return stagedCount ? backend->drawTriangles(staged.data(), stagedCount, sizeof(ScreenVertex),
                                                cullMode, depthEnabled, image, samplerFlags) : D3D_OK;
