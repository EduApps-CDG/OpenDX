// OpenDX DRI stub generator SHA-256: e76a52566e519d351fb77bf6525a03e8a09805f78df1bf53da24b248313a7188
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12GraphicsCommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
