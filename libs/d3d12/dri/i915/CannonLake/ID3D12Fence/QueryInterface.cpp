// OpenDX DRI stub generator SHA-256: b6ea2021f4c9cae7ad997d22060d97c2882138ea3b1fcb635fb9ae86197f4673
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Fence::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12FenceStub::QueryInterface(::ID3D12Fence& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12FenceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::CannonLake
