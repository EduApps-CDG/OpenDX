// OpenDX DRI stub generator SHA-256: b1bd0557c273a0d7e4ea41c168d0fea20f4ce171a949cdc67596eaa920b66da8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11View::Release. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11View_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
