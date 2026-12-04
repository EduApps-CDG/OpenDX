// OpenDX DRI stub generator SHA-256: ad28289e1fb8e3255ada115afd6f3eb7035fb5b6c96896f3b6c43732d6e9bdf9
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
