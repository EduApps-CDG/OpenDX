// OpenDX DRI stub generator SHA-256: 61ec234f0591dffba1c62a0e6cf1158b1d7219fefff0cb5e8c8e6a0bcd416a53
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12GraphicsCommandList::ResourceBarrier to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ResourceBarrier(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) { //@stub
    ::odx::dri::d3d12::nouveau::Turing::ID3D12GraphicsCommandListStub::ResourceBarrier(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
