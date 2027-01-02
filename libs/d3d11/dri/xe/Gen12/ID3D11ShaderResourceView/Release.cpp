// OpenDX DRI stub generator SHA-256: 07de201f64ae3f230b079b2cc888ca95bb389048e2ad74bdadf3846992658c6e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11ShaderResourceView::Release. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
