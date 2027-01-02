// OpenDX DRI stub generator SHA-256: 48bb897cd2e9e67259fe84399cc20c78bdf0adcdbb30be2b68e51c4f6d7b0fa8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11InputLayout::QueryInterface. */
HRESULT WINAPI ID3D11InputLayoutStub::QueryInterface(::ID3D11InputLayout& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11InputLayout_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
