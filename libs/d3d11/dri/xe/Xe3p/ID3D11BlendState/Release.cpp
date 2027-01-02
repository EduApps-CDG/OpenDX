// OpenDX DRI stub generator SHA-256: a80d660265b0aa73fb64d01ae490143b019a91956caa15bbfdd5bcdf6dfca423
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
