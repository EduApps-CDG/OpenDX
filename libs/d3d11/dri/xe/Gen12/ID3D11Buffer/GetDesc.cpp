// OpenDX DRI stub generator SHA-256: 0338cbffb6a817d6595c4e24b0aef8cffe7f507d06b0a141a5b3531cc3cb9226
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Buffer::GetDesc. */
void WINAPI ID3D11BufferStub::GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::Gen12
