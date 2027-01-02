// OpenDX DRI stub generator SHA-256: 915c899614dc9be3b5e36ecdf8c3e28d660e1a171524794fa38c775f0ad9bd30
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
