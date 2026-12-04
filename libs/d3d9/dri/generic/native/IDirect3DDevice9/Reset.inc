// Native operations shared with idirect3ddevice9.cpp.

    if (!parameters || inScene || owner != std::this_thread::get_id()) {
        return D3DERR_INVALIDCALL;
    }
    if (!backend) {
        return E_NOTIMPL;
    }
    UINT width = 0;
    UINT height = 0;
    const HRESULT result = backend->reset(hFocusWindow, *parameters, width, height);
    if (SUCCEEDED(result)) {
        resetRenderState(width, height, parameters->EnableAutoDepthStencil);
        parameters->BackBufferWidth = 0;
        parameters->BackBufferHeight = 0;
        parameters->BackBufferCount = 0;
        if (parameters->Windowed) {
            parameters->BackBufferFormat = D3DFMT_UNKNOWN;
        }
    }
    return result;
