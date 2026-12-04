// OpenDX DRI stub generator SHA-256: f161d695628b5b77b106a3e34e236a79a0e5cf1dfba4d3c9900c4d6600465463
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
