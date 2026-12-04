// OpenDX DRI stub generator SHA-256: c7eba4d71b769aca92dcae80b39ad0610d3334581a25d3a18b6236ff5d407af0
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
