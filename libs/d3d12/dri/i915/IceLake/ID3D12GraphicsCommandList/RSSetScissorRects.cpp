// OpenDX DRI stub generator SHA-256: 2cb6de3c2272d62c82a739c8af65f08801d18efe70b7208d230e58e733ffbca1
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12GraphicsCommandList::RSSetScissorRects to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetScissorRects(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RECT * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::CannonLake::ID3D12GraphicsCommandListStub::RSSetScissorRects(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IceLake
