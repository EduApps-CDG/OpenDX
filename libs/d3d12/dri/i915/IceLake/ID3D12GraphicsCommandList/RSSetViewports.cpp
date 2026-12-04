// OpenDX DRI stub generator SHA-256: 27fc63ae934298fa8d115989b13523deff3861dba0a4359916ae693b07f2b459
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12GraphicsCommandList::RSSetViewports to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetViewports(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::CannonLake::ID3D12GraphicsCommandListStub::RSSetViewports(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IceLake
