// OpenDX DRI stub generator SHA-256: a3f6d591c34f9abf9766a98329513b07c4cf970774d2154e3466c1a2eff49c13
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
