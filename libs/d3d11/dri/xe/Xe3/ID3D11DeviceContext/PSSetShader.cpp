// OpenDX DRI stub generator SHA-256: e40d7d34cd7be299ce25c08ca3b6f2e34d26d48b17de2d454b93b36895ff5f61
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::PSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader * pPixelShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::PSSetShader(receiver, pPixelShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::xe::Xe3
