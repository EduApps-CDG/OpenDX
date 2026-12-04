// Native operations shared with d3dcompiler.cpp.

    /** Implements QueryInterface on the original native object state. */
    private:HRESULT nativeQueryInterface(REFIID iid, void** output) {
        // COM callers must supply the output storage before querying an IID.
        if (!output) return E_POINTER;
        *output = nullptr;
        // Both supported interfaces share the same COM layout.
        if (!matches(iid, unknownIid) && !matches(iid, blobIid)) return E_NOINTERFACE;
        *output = static_cast<ID3DBlob*>(this);
        AddRef();
        return S_OK;
    }

    /** Implements AddRef on the original native object state. */
    private:ULONG nativeAddRef() { return ++references; }

    /** Implements Release on the original native object state. */
    private:ULONG nativeRelease() {
        const auto remaining = --references;
        // Reference zero has no remaining interface owner.
        if (!remaining) delete this;
        return remaining;
    }

    /** Implements GetBufferPointer on the original native object state. */
    private:LPVOID nativeGetBufferPointer() { return data.get(); }

    /** Implements GetBufferSize on the original native object state. */
    private:SIZE_T nativeGetBufferSize() { return bytes; }
