// OpenDX DRI stub generator SHA-256: fea3497128d6a176df62dc8d4578a5b24e06f1a189bab6b4034e3e33a4d752c9
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Device::CreateFence. */
HRESULT ID3D12DeviceStub::CreateFence(::ID3D12Device& receiver, UINT64 stubArg0, D3D12_FENCE_FLAGS stubArg1, REFIID stubArg2, void ** stubArg3) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_CreateFence(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
