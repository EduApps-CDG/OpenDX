// OpenDX DRI stub generator SHA-256: b114604d4123374f25f3b3857290b718c0c35bc652650071ccd46fabc58eea8c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
