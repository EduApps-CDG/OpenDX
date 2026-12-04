// Native operations shared with device.cpp.

    /** Implements GetCPUDescriptorHandleForHeapStart on the original native object state. */
    private:D3D12_CPU_DESCRIPTOR_HANDLE nativeGetCPUDescriptorHandleForHeapStart() { return {start}; }

    /** Implements GetGPUDescriptorHandleForHeapStart on the original native object state. */
    private:D3D12_GPU_DESCRIPTOR_HANDLE nativeGetGPUDescriptorHandleForHeapStart() {
        return {desc.Flags == D3D12_DESCRIPTOR_HEAP_FLAG_SHADER_VISIBLE ? start : 0};
    }
