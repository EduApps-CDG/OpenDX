// OpenDX DRI stub generator SHA-256: 297b3a07b99a462e32ee43cec47385a75a54afa90baebe7943d6a27255a2fca9
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
