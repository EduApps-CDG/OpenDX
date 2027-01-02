// OpenDX DRI stub generator SHA-256: 2d33a5ab5c4878e098e400f71f12ec7ce345b4460d38501987765bb8878a4908
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::AddRef. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
