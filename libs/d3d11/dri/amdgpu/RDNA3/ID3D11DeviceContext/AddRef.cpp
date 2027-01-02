// OpenDX DRI stub generator SHA-256: 95b8f9ddb99a6a464d287895f804e349fafe4f2884c23259db8304f330cf522d
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
