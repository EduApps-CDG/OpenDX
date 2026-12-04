// OpenDX DRI stub generator SHA-256: 9abf6c36829f24dc5122d4602e8934f0a466fa0eaf71255f7ad206bb57231640
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
