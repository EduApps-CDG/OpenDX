// OpenDX DRI stub generator SHA-256: 6c241c260af30b3310b4cbbbb453bec2b79690e987dbd220b428af55cfba8fb1
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
