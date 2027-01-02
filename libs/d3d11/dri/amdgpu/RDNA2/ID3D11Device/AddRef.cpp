// OpenDX DRI stub generator SHA-256: 89f8a2b21de5152b0cae8e7943e5ddd7cb3e9a04ba9e2de80d03f80e3931a221
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
