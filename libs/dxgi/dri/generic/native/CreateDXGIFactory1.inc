// Native operations shared with adapter.cpp.

/** Implements CreateDXGIFactory1 for the native API and Wine bridge. */
static HRESULT nativeCreateDXGIFactory1(REFIID iid, void** output) {
    // No COM object can be returned without an output pointer.
    if (!output) return E_POINTER;
    *output = nullptr;
    try {
        auto* factory = new Factory();
        const auto result = factory->QueryInterface(iid, output);
        factory->Release();
        return result;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}
