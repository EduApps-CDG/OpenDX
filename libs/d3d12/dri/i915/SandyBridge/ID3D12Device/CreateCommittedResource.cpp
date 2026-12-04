#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d12::i915::SandyBridge {

/** Implements ID3D12Device::CreateCommittedResource through the shared native operation. */
HRESULT ID3D12DeviceStub::CreateCommittedResource(::odx::dri::NativeCall<HRESULT> native, const D3D12_HEAP_PROPERTIES * stubArg0, D3D12_HEAP_FLAGS stubArg1, const D3D12_RESOURCE_DESC * stubArg2, D3D12_RESOURCE_STATES stubArg3, const D3D12_CLEAR_VALUE * stubArg4, REFIID stubArg5, void ** stubArg6) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method ID3D12Device::CreateCommittedResource not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg6) *stubArg6 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d12::i915::SandyBridge
