// OpenDX DRI stub generator SHA-256: 9c5bbd54d30fdcc7d921667e7a9bc2175efa383b0346526b3021e7be98a6992d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
