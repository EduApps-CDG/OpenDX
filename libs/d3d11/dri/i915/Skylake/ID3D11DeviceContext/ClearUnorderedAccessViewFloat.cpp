// OpenDX DRI stub generator SHA-256: 70d0793bc080f34e73543c0229d1db4e586b6f7f38a08ab9271b82e1693fc37d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::ClearUnorderedAccessViewFloat to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewFloat(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const FLOAT * Values) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::ClearUnorderedAccessViewFloat(receiver, pUnorderedAccessView, Values);
}

} // namespace odx::dri::d3d11::i915::Skylake
