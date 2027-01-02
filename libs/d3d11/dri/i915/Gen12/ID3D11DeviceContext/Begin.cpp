// OpenDX DRI stub generator SHA-256: 136ad0a4d46347b7e251dd74331a2d2d847d78546e0340f7179053d81358d040
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::Begin to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Begin(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::Begin(receiver, pAsync);
}

} // namespace odx::dri::d3d11::i915::Gen12
