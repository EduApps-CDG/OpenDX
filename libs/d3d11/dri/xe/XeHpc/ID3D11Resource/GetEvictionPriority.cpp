// OpenDX DRI stub generator SHA-256: a90e775a8866a43a2f97f5b6be11a6a01f32ffec2a6bd3baab65e688d2a1133a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Resource::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11ResourceStub::GetEvictionPriority(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11ResourceStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
