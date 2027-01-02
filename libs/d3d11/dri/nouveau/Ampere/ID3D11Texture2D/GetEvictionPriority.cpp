// OpenDX DRI stub generator SHA-256: 043df6c5769a2c4c24ecb14f4eca08e32ecbff48b186ea18a7c713be765d9065
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Texture2D::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11Texture2DStub::GetEvictionPriority(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11Texture2DStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
