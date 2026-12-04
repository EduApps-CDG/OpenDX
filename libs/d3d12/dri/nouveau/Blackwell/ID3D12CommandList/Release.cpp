// OpenDX DRI stub generator SHA-256: 2a539351a90e118ea6e43304eb88c5ff01226daedc639904fd530c8238e1aede
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
