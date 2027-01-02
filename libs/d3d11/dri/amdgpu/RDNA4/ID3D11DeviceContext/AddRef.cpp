// OpenDX DRI stub generator SHA-256: b2c510d7ddffae8e219df0bba28d949724bf04bad740468cbf0c3e1a80ec8a57
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
