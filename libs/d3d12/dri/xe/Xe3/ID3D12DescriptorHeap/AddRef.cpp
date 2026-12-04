// OpenDX DRI stub generator SHA-256: 48db0e6de67ad883c418b23bf93827757cf95b7e731be0591144708bca25b950
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12DescriptorHeapStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3
