// OpenDX DRI stub generator SHA-256: 63b5f857a2e25fcf0e951ddc80a40b1298361c34db321e778c2f54ec954848a1
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Device::CreateCommandQueue to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandQueue(::ID3D12Device& receiver, const D3D12_COMMAND_QUEUE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12DeviceStub::CreateCommandQueue(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::IceLake
