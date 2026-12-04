// OpenDX DRI stub generator SHA-256: 47fbbfa52b4c0fe2fa7259f56014c320a61a35a48b9fcfa9cf09ebf53a603486
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
