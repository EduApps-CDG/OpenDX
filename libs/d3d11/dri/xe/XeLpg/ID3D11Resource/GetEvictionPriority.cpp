// OpenDX DRI stub generator SHA-256: a4ec576336f3095a2e7ee9e7a8d11ff345b58dc95030f6da286b4dd0152e4534
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Resource::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11ResourceStub::GetEvictionPriority(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11ResourceStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
