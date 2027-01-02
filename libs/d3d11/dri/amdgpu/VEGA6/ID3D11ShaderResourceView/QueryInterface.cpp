// OpenDX DRI stub generator SHA-256: aa3483d7c28b4d85822c289dd3ec8ef82a93b9a73ce398f8275f577d93fbc55c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11ShaderResourceView::QueryInterface. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::QueryInterface(::ID3D11ShaderResourceView& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
