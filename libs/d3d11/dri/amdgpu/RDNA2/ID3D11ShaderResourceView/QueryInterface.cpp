// OpenDX DRI stub generator SHA-256: c4d04848294c273f8e127992acd73d91c1595edd600b36653fc2497ed29c26fa
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11ShaderResourceView::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::QueryInterface(::ID3D11ShaderResourceView& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11ShaderResourceViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
