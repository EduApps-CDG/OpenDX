// OpenDX DRI stub generator SHA-256: 0f131aaa8e943e85ebf8378289ae153a9e193387bf01652c0610cb5d49204dcd
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRoot32BitConstants to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const void * stubArg2, unsigned int stubArg3) { //@stub
    ::odx::dri::d3d12::i915::IceLake::ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::i915::Gen12
