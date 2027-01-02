// OpenDX DRI stub generator SHA-256: 5f3561d62a2f8d3387e949d6bad3fe21437f5b547e6440f25392ea0dbef6a229
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Device::CreateDeferredContext to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDeferredContext(::ID3D11Device& receiver, unsigned int ContextFlags, ID3D11DeviceContext ** ppDeferredContext) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceStub::CreateDeferredContext(receiver, ContextFlags, ppDeferredContext);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
