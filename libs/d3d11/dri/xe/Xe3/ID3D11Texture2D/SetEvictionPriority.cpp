// OpenDX DRI stub generator SHA-256: f6d1649e87425eea4b346041fa4815be724ff6bae82b8990484fb992fc7bee1f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Texture2D::SetEvictionPriority to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::SetEvictionPriority(::ID3D11Texture2D& receiver, unsigned int EvictionPriority) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11Texture2DStub::SetEvictionPriority(receiver, EvictionPriority);
}

} // namespace odx::dri::d3d11::xe::Xe3
