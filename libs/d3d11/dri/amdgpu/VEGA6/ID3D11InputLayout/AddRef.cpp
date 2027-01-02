// OpenDX DRI stub generator SHA-256: fbf4c985f46b86f55e5f8661bf63b331e7ce83941cf4cc1537d4fa683f6bd530
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11InputLayout::AddRef. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11InputLayout_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
