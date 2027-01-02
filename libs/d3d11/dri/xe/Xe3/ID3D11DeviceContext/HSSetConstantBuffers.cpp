// OpenDX DRI stub generator SHA-256: 0bff7ea4c7c4c2ecb6ee5eb633e9293e4dfdd6bce795114f52fae9ac23f40d2f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::HSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::HSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::Xe3
