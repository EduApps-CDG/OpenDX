// Native operations shared with device.cpp.

    /** Implements QueryInterface on the original native object state. */
    protected:HRESULT nativeQueryInterface(REFIID iid, void** output) {
        // Failed interface queries clear the caller's output.
        if (!output) return E_POINTER;
        *output = nullptr;
        // Every object also exposes the common COM prefix.
        if (!matches(iid, Interface::interfaceId) && !matches(iid, gpu::unknownId)) return E_NOINTERFACE;
        *output = static_cast<Interface*>(this);
        AddRef();
        return S_OK;
    }

    /** Implements AddRef on the original native object state. */
    protected:ULONG nativeAddRef() { return ++refs; }

    /** Implements Release on the original native object state. */
    protected:ULONG nativeRelease() {
        const auto left = --refs;
        // Destroy through the concrete type to preserve the interface layout.
        if (!left) delete static_cast<Derived*>(this);
        return left;
    }
