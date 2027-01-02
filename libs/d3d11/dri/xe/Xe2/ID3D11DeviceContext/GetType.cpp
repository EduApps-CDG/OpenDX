// OpenDX DRI stub generator SHA-256: 67a11c245b87398292678740c0b39ed5fb2f88a3da5c9396e9adfd40902a128a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
