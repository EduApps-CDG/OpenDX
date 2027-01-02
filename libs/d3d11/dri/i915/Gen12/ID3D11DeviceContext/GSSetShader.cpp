// OpenDX DRI stub generator SHA-256: c5ebf47ddc2a4539e6511e07c6c87730f45cc99e11557a9f322c39757be6f435
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::GSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader * pShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::GSSetShader(receiver, pShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::i915::Gen12
