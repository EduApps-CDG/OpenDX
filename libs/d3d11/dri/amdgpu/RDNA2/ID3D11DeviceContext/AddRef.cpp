// OpenDX DRI stub generator SHA-256: 38d25821419020162ac87362cb9a0cecc82964d3ed0e7b3a03edf8b60ea02381
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
