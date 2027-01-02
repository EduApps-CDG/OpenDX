// OpenDX DRI stub generator SHA-256: 79975b7b0582b2d297bb3f76d26cf118dcce0edb504f420ddd05d1f8f31f2e78
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Resource::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11ResourceStub::GetEvictionPriority(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11ResourceStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
