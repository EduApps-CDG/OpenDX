// OpenDX DRI stub generator SHA-256: 47bde123a45b4a00ad4159bb6280ced719de5e45e451607fb3bd88d190f6e782
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
