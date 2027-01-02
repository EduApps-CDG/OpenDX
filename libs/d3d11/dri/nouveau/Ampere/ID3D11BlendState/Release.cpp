// OpenDX DRI stub generator SHA-256: 8af1d906a05d7e702c3f50a161fd5621377c1e1114708dac132d2d4e4d38a434
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
