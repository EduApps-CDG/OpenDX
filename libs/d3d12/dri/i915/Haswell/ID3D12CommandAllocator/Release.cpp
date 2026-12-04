// OpenDX DRI stub generator SHA-256: 7026fb6865ca4859e192a8353e67ef72aee9d7d1304e4776a1ec14f8b65c1ac8
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
