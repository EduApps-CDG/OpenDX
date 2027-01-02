// OpenDX DRI stub generator SHA-256: b551afc45bbccc67f1f10d602551135c136c7d5a36ca0f495e6c59e2867edff1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11InputLayout::Release. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11InputLayout_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
