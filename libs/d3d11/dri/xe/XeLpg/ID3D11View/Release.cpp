// OpenDX DRI stub generator SHA-256: 6f1433278172bd31506a4230a1f213d9008e2ecfb684ace225db5cdb98504b4a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
