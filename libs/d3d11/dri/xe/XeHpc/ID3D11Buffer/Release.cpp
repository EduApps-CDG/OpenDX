// OpenDX DRI stub generator SHA-256: e2aa1f424c412f54a96b4109c90368c6f058cf89429810fdf6350d5d3fedf848
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
