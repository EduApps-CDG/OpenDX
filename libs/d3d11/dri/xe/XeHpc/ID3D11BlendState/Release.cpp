// OpenDX DRI stub generator SHA-256: 1252814a8b031ff314a567f7a3c311bad8c9905bfa3c0b2a8b2c3a1b4b1c7ad5
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
