// OpenDX DRI stub generator SHA-256: 42ba0eee792d9a7dcf855093dd59534ed8c074ec0a8b0783980bf89fdb1ff8fc
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRoot32BitConstants to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(::odx::dri::NativeCall<void> native, unsigned int stubArg0, unsigned int stubArg1, const void * stubArg2, unsigned int stubArg3) { //@stub
    ::odx::dri::d3d12::i915::CannonLake::ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::i915::IceLake
