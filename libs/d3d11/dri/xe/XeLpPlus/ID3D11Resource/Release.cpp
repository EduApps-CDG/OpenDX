// OpenDX DRI stub generator SHA-256: 7388d37e8dd5d0a2db63d2a63cd04361c1242fe6a2b137c841c060a6431992d3
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
