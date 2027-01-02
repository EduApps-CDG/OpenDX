// OpenDX DRI stub generator SHA-256: f1cc259fe7aee235ef2e8a47d0ba29e341ee638c51184d92ae8744087036325a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
