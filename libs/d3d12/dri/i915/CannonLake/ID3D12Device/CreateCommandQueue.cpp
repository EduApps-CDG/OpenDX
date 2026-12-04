// OpenDX DRI stub generator SHA-256: 98877183b2d3250a85d50b4eda9c795ae856dcc97fefc4b6cb0a67e99e024fe5
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Device::CreateCommandQueue to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandQueue(::ID3D12Device& receiver, const D3D12_COMMAND_QUEUE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12DeviceStub::CreateCommandQueue(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::CannonLake
