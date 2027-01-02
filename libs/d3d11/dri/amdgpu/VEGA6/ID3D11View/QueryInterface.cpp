// OpenDX DRI stub generator SHA-256: 8a0eda2c519358eda4c1390dfaa1871f111cbdd3cd0f1de227043bed1f53b042
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11View::QueryInterface. */
HRESULT WINAPI ID3D11ViewStub::QueryInterface(::ID3D11View& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11View_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
