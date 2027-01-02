// OpenDX DRI stub generator SHA-256: 6acd019ba88939218e139d2977697945d39764545f0e32120b9a132856cebdd0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11ShaderResourceView::AddRef. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
