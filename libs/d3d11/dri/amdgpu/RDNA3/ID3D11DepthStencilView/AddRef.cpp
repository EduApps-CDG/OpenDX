// OpenDX DRI stub generator SHA-256: 456500efc94c9b514d3cf19cbd269797e971a8132e9f0b1aee6283c7c5c5d829
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DepthStencilView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::AddRef(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DepthStencilViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
