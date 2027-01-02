// OpenDX DRI stub generator SHA-256: 914dc97cbb3bef12d38c80788648d9bf3bbb77df32c70c37e4d0df493285797e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
