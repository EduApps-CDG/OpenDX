// Native operations shared with adapter.cpp.

    /** Implements QueryInterface on the original native object state. */
    private:HRESULT nativeQueryInterface(REFIID iid, void** output) {
        // Output must be null for a failed interface query.
        if (!output) return E_POINTER;
        *output = nullptr;
        // These base interfaces share the same COM address.
        if (!sameIid(iid, unknown) && !sameIid(iid, IID_IDXGIObject) &&
            !sameIid(iid, IID_IDXGIAdapter) && !sameIid(iid, IID_IDXGIAdapter1)) return E_NOINTERFACE;
        *output = static_cast<IDXGIAdapter1*>(this);
        AddRef();
        return S_OK;
    }

    /** Implements AddRef on the original native object state. */
    private:ULONG nativeAddRef() { return ++references; }

    /** Implements Release on the original native object state. */
    private:ULONG nativeRelease() {
        const auto left = --references;
        // Final release also drops the parent reference.
        if (!left) delete this;
        return left;
    }

    /** Implements GetParent on the original native object state. */
    private:HRESULT nativeGetParent(REFIID iid, void** output) {
        return owner.QueryInterface(iid, output);
    }

    /** Implements GetDesc on the original native object state. */
    private:HRESULT nativeGetDesc(DXGI_ADAPTER_DESC* output) {
        // The base structure omits only the extended flags.
        if (!output) return E_POINTER;
        std::copy_n(description.Description, std::size(description.Description), output->Description);
        output->VendorId = description.VendorId;
        output->DeviceId = description.DeviceId;
        output->SubSysId = description.SubSysId;
        output->Revision = description.Revision;
        output->DedicatedVideoMemory = description.DedicatedVideoMemory;
        output->DedicatedSystemMemory = description.DedicatedSystemMemory;
        output->SharedSystemMemory = description.SharedSystemMemory;
        output->AdapterLuid = description.AdapterLuid;
        return S_OK;
    }

    /** Implements GetDesc1 on the original native object state. */
    private:HRESULT nativeGetDesc1(DXGI_ADAPTER_DESC1* output) {
        // The caller owns the resulting description.
        if (!output) return E_POINTER;
        *output = description;
        return S_OK;
    }
