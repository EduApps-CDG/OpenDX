// OpenDX DRI stub generator SHA-256: 2935d4393ea9cc7db60a8f8dcd498061a4542231e36a5807ebc51920e8c85102
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
