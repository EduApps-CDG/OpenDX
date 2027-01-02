// OpenDX DRI stub generator SHA-256: 94082293b83cbef5aabf5acb0b0dd5b0ab3b557d7c55e62ed9e7e98d9ced9cae
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
