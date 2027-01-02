// OpenDX DRI stub generator SHA-256: 3c1f85ac1fa866ab288fbca258dad55b8642a65b7d63c4373b8e07af9e9f957d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
