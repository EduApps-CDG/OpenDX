// OpenDX DRI stub generator SHA-256: f5f44fcd9ef4e25a7baaa718cb9fea8feb91190bf1dafcfa352000b807e31918
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11ShaderResourceView::AddRef. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
