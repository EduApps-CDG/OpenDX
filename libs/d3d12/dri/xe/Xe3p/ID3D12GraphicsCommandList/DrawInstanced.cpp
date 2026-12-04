// OpenDX DRI stub generator SHA-256: 67748146940ad3a79551ef78a2f296b95f17635036a689ef47e5b945ca029aa3
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12GraphicsCommandList::DrawInstanced to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::DrawInstanced(::odx::dri::NativeCall<void> native, unsigned int stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3) { //@stub
    ::odx::dri::d3d12::xe::Xe3::ID3D12GraphicsCommandListStub::DrawInstanced(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::Xe3p
