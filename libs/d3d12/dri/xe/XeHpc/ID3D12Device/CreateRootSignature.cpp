// OpenDX DRI stub generator SHA-256: 60fb5e189730fac8060950968b1b8b8e0b4292650f6b408651b9966d0f3e82b9
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Device::CreateRootSignature to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateRootSignature(::ID3D12Device& receiver, unsigned int stubArg0, const void * stubArg1, unsigned long stubArg2, REFIID stubArg3, void ** stubArg4) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12DeviceStub::CreateRootSignature(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4);
}

} // namespace odx::dri::d3d12::xe::XeHpc
