// OpenDX DRI stub generator SHA-256: d993363d329003f22442145c26c823b02fbead69ef5afffd350b9784c9b48510
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11ShaderResourceView::GetResource. */
void WINAPI ID3D11ShaderResourceViewStub::GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::xe::Gen12
