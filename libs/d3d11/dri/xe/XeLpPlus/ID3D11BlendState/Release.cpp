// OpenDX DRI stub generator SHA-256: b358dc8a4993af31eaa728064df3ac7342d1217fbb8b9f8fd0bde3c7356ce954
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
