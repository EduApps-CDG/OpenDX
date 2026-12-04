// OpenDX DRI stub generator SHA-256: 762735cda9013083f5d17b2ab89fa50f5825da8eec008ba6ae87f0e89cb02077
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12CommandAllocatorStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3
