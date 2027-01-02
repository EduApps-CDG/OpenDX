// OpenDX DRI stub generator SHA-256: d06f9a46efba9bab86a82cf30d707601fed0940465ac093a8f0cb91b22ffd16a
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
