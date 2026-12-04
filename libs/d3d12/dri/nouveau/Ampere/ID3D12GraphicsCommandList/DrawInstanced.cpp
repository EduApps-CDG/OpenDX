// OpenDX DRI stub generator SHA-256: 83ef55d9e52cd6abcf1f4972c61a50cea8c70a5c7372d82e07545840210bd719
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12GraphicsCommandList::DrawInstanced to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::DrawInstanced(::odx::dri::NativeCall<void> native, unsigned int stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3) { //@stub
    ::odx::dri::d3d12::nouveau::Turing::ID3D12GraphicsCommandListStub::DrawInstanced(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
