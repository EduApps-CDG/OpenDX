// OpenDX DRI stub generator SHA-256: 5161bf320de6f09b2b298a725011a1bba4f152700fd0679d8754f327b3e830df
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Buffer::GetDesc. */
void WINAPI ID3D11BufferStub::GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Turing
