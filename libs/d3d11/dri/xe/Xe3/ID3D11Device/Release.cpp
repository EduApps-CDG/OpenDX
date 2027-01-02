// OpenDX DRI stub generator SHA-256: f2578ee53aa03acef9d22033ea7b45d4c58d5562fbb91f79b1ac8c3936245a45
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
