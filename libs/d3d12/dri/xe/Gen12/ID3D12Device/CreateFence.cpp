// OpenDX DRI stub generator SHA-256: 87bb107ec29734ee1d128eeda540995dbd01b5d83b50edebf9f3c353f690ca67
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Device::CreateFence. */
HRESULT ID3D12DeviceStub::CreateFence(::ID3D12Device& receiver, UINT64 stubArg0, D3D12_FENCE_FLAGS stubArg1, REFIID stubArg2, void ** stubArg3) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_CreateFence(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::Gen12
