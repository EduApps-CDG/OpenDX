// OpenDX DRI stub generator SHA-256: c59bf4ee1a4279f700127c65efe14c3ceef610a0579c9a930185fcabc1c79980
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11ShaderResourceView::Release. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
