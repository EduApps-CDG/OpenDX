// Native operations shared with device.cpp.

/** Implements D3D12CreateDevice for the native API and Wine bridge. */
static HRESULT nativeD3D12CreateDevice(IDXGIAdapter* adapter, D3D_FEATURE_LEVEL level, REFIID iid, void** output) {
    // Query-only calls are permitted without returning an object.
    if (output) *output = nullptr;
    // The initial implementation exposes the feature level used by the cube.
    if (level != D3D_FEATURE_LEVEL_11_0) return E_NOTIMPL;
    try {
        const auto selected = odx::d3d12::selectAdapter(adapter);
        // Unsupported hardware is distinguishable from invalid resource descriptions.
        if (!selected) return DXGI_ERROR_NOT_FOUND;
        return output ? odx::d3d12::create<odx::d3d12::Device>(iid, output, *selected) : S_FALSE;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}
