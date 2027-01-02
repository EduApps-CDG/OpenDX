// OpenDX DRI stub generator SHA-256: 037d989e53f6dccc9f12a3e2e3ca0e0fbe74493d8bf7544caa47575d5e550700
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
