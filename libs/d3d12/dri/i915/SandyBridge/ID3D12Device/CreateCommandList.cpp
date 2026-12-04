#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d12::i915::SandyBridge {

/** Implements ID3D12Device::CreateCommandList through the shared native operation. */
HRESULT ID3D12DeviceStub::CreateCommandList(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, D3D12_COMMAND_LIST_TYPE stubArg1, ID3D12CommandAllocator * stubArg2, ID3D12PipelineState * stubArg3, REFIID stubArg4, void ** stubArg5) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method ID3D12Device::CreateCommandList not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg5) *stubArg5 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d12::i915::SandyBridge
