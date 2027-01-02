// OpenDX DRI stub generator SHA-256: 1a9aa93841722f5543a5e35ca8089de4455b47c737515077f3521e5b291bdb17
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
