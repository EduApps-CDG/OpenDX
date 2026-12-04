// OpenDX DRI stub generator SHA-256: 0d30352d0c652dfbdd9b005b141881253cbfae1ea4b8080e674ae97c0792c023
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
