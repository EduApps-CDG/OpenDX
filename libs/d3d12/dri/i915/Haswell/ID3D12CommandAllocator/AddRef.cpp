// OpenDX DRI stub generator SHA-256: 9967baa810c51a7bfdde0404a75da991d85b236a202511486645b9b9aeb51780
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12CommandAllocatorStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
