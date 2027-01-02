// OpenDX DRI stub generator SHA-256: a5ed2478dbb59b300bb267318c9053b494bca61020d41609aeb9ed4cd7ac4e09
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
