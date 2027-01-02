// OpenDX DRI stub generator SHA-256: f141fc872bc2562698de68b9b22b353004b76934c9cb8d6670315dc458554966
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Buffer::GetDesc. */
void WINAPI ID3D11BufferStub::GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
