// OpenDX DRI stub generator SHA-256: 29566942d84c28ef296d81ee64dd8da5dc7b796a37f8b591d830f80224f4410e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Buffer::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11BufferStub::GetEvictionPriority(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11BufferStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
