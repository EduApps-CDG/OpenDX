// OpenDX DRI stub generator SHA-256: a697cdc1017c33eb989150793df46dd283bf4f1233dd7642da5a6a0d8ef7477b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::Close. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_Close(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
