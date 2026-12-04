// OpenDX DRI stub generator SHA-256: 755d02f6bb7cf6d011c375f77e635f2085770d64dc14e8fd39b389ace4e6d73d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12CommandAllocatorStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
