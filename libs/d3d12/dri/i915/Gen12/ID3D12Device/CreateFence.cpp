// OpenDX DRI stub generator SHA-256: cc95ff71f97e419bb38e7f77b23ed7eea9f8fc7b08dbdb54c2d0c545938ae3f0
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Device::CreateFence to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateFence(::ID3D12Device& receiver, UINT64 stubArg0, D3D12_FENCE_FLAGS stubArg1, REFIID stubArg2, void ** stubArg3) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12DeviceStub::CreateFence(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::i915::Gen12
