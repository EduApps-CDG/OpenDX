// OpenDX DRI stub generator SHA-256: 8ce2e0d1b187db302b4ffba2e4919bf1bfc04f1593b8ac4ec866db0f6eeea7cb
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Buffer::GetDesc to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11BufferStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
