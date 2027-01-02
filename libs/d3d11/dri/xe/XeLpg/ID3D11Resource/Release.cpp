// OpenDX DRI stub generator SHA-256: 033a32d98c0370bce5fa3be08aa410840fa46a5377c63d09dda4067799aa69f0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
