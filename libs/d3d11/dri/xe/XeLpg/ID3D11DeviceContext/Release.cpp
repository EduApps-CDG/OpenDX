// OpenDX DRI stub generator SHA-256: 5bc44f038c79d8dc48eeac66c4bbc6a2a93684a2cdc39e3fc865033d1b625346
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
