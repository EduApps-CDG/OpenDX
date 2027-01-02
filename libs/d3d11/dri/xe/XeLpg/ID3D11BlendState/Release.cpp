// OpenDX DRI stub generator SHA-256: 8d3b5e6aaab82bced02df23842010ce3d441385ba115ab55d7eec79adb9388f3
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
