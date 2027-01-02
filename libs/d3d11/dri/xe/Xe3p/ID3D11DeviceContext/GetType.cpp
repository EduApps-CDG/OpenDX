// OpenDX DRI stub generator SHA-256: 61924ab472762f4d1480b6f59ca32e6896a3c65740f61dfc85b666e7e88c6cf8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
