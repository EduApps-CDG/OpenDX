// OpenDX DRI stub generator SHA-256: f17b8c4a1b3c945d83d785063d1431ec9a5d5ca8f081f0ae22e09a3b5cc93e3e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
