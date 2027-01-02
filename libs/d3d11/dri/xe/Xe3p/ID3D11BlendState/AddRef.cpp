// OpenDX DRI stub generator SHA-256: 220cd1d680cd9c10b456c92ac204ff6264262df6ad1c8c0ea570105e8e6e9389
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
