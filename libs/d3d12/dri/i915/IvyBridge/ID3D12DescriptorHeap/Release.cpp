// OpenDX DRI stub generator SHA-256: 745170f24dc76f7c751360fae94ec48e31c4b46762fa34b0b07ca62086944757
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
