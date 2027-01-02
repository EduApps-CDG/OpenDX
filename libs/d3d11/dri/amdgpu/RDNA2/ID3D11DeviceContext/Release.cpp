// OpenDX DRI stub generator SHA-256: 7a568c0ee6bdc8612258c51a2e961c6798583d657ce193fc745b81edc722cefd
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
