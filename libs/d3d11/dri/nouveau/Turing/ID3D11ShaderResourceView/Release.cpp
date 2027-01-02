// OpenDX DRI stub generator SHA-256: bb424b65074a36d490724c73af7d6b73e6b218919e9594e2a712e3f78df3ef52
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11ShaderResourceView::Release. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
