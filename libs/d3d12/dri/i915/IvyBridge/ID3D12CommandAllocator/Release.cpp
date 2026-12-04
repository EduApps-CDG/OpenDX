// OpenDX DRI stub generator SHA-256: c77d519273f087633030ee625839b2b4e191c975983176b4ace773d498a9c1ee
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
