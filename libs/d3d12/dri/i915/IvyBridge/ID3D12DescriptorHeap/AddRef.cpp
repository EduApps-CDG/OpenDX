// OpenDX DRI stub generator SHA-256: 14fcd5d544f740be83abac69e76c49944f18a98674b1fee996e223656d6045f9
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12DescriptorHeapStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
