// OpenDX DRI stub generator SHA-256: 42a7ad2ecb2c34a4bf1080c65d489a70df367a5fa4476bfe60e159e04d862c7d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DepthStencilView::Release. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
