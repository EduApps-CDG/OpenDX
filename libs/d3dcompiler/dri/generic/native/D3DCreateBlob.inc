// Native operations shared with d3dcompiler.cpp.

/** Implements D3DCreateBlob for the native API and Wine bridge. */
static HRESULT nativeD3DCreateBlob(SIZE_T size, ID3DBlob** output) {
    // No output slot was supplied.
    if (!output) return E_POINTER;
    *output = nullptr;
    try {
        *output = new Blob(size);
        return S_OK;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}
