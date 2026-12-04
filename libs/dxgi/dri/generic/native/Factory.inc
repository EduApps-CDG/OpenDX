// Native operations shared with adapter.cpp.

    /** Implements QueryInterface on the original native object state. */
    private:HRESULT nativeQueryInterface(REFIID iid, void** output) {
        // A failed query never returns a reference.
        if (!output) return E_POINTER;
        *output = nullptr;
        // Advertise the base enumeration and windowed factory interfaces.
        if (!sameIid(iid, unknown) && !sameIid(iid, IID_IDXGIObject) &&
            !sameIid(iid, IID_IDXGIFactory) && !sameIid(iid, IID_IDXGIFactory1) &&
            !sameIid(iid, IDXGIFactory4::interfaceId) &&
            !sameIid(iid, IDXGIFactory5::interfaceId)) return E_NOINTERFACE;
        *output = static_cast<IDXGIFactory5*>(this);
        AddRef();
        return S_OK;
    }

    /** Implements AddRef on the original native object state. */
    private:ULONG nativeAddRef() { return ++references; }

    /** Implements Release on the original native object state. */
    private:ULONG nativeRelease() {
        const auto left = --references;
        // Enumerated children can outlive the caller's factory reference.
        if (!left) delete this;
        return left;
    }

    /** Implements GetParent on the original native object state. */
    private:HRESULT nativeGetParent(REFIID argument0, void** output) {
        // Keep the output deterministic for failed queries.
        if (!output) return E_POINTER;
        *output = nullptr;
        return E_NOINTERFACE;
    }

    /** Implements EnumAdapters on the original native object state. */
    private:HRESULT nativeEnumAdapters(UINT index, IDXGIAdapter** output) {
        // Validate the base output before enumerating the extended interface.
        if (!output) return E_POINTER;
        IDXGIAdapter1* adapter = nullptr;
        const auto result = EnumAdapters1(index, &adapter);
        *output = adapter;
        return result;
    }

    /** Implements EnumAdapters1 on the original native object state. */
    private:HRESULT nativeEnumAdapters1(UINT index, IDXGIAdapter1** output) {
        // The caller supplies storage for a single owned reference.
        if (!output) return E_POINTER;
        *output = nullptr;
        // DXGI uses NOT_FOUND to terminate enumeration.
        if (index >= adapters.size()) return DXGI_ERROR_NOT_FOUND;
        *output = new (std::nothrow) Adapter(*this, adapters[index]);
        return *output ? S_OK : E_OUTOFMEMORY;
    }

    /** Implements IsCurrent on the original native object state. */
    private:BOOL nativeIsCurrent() {
        try {
            const auto current = discover();
            return std::equal(adapters.begin(), adapters.end(), current.begin(), current.end(),
                [](const DiscoveredAdapter& left, const DiscoveredAdapter& right) {
                    const auto& a = left.description;
                    const auto& b = right.description;
                    return a.AdapterLuid.LowPart == b.AdapterLuid.LowPart &&
                           a.AdapterLuid.HighPart == b.AdapterLuid.HighPart &&
                           a.VendorId == b.VendorId && a.DeviceId == b.DeviceId;
                });
        } catch (const std::bad_alloc&) {
            return FALSE;
        }
    }

    /** Implements MakeWindowAssociation on the original native object state. */
    private:HRESULT nativeMakeWindowAssociation(HWND window, UINT flags) {
        // OpenDX's windowed presentation recognizes the no-Alt-Enter flag.
        if (flags & ~DXGI_MWA_NO_ALT_ENTER) return DXGI_ERROR_INVALID_CALL;
        associated = window;
        return S_OK;
    }

    /** Implements GetWindowAssociation on the original native object state. */
    private:HRESULT nativeGetWindowAssociation(HWND* output) {
        // Validate caller-owned storage.
        if (!output) return E_POINTER;
        *output = associated;
        return S_OK;
    }

    /** Implements CreateSwapChainForHwnd on the original native object state. */
    private:HRESULT nativeCreateSwapChainForHwnd(OpenDXUnknown* queue, HWND window, const DXGI_SWAP_CHAIN_DESC1* desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC* fullscreen, IDXGIOutput* restriction, IDXGISwapChain1** output) {
        // The first path supports only the requested unrestricted windowed mode.
        if (fullscreen || restriction) {
            // Keep failed outputs null.
            if (output) *output = nullptr;
            return DXGI_ERROR_INVALID_CALL;
        }
        return openFlipChain(queue, window, desc, output);
    }

    /** Implements CheckFeatureSupport on the original native object state. */
    private:HRESULT nativeCheckFeatureSupport(DXGI_FEATURE feature, void* data, UINT size) {
        // DXGI specifies a BOOL for this capability.
        if (feature != DXGI_FEATURE_PRESENT_ALLOW_TEARING || !data || size != sizeof(BOOL)) {
            return E_INVALIDARG;
        }
        *static_cast<BOOL*>(data) = TRUE;
        return S_OK;
    }
