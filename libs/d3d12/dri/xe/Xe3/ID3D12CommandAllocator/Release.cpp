// OpenDX DRI stub generator SHA-256: 161c4012b49d914d31f296ccbbd0798c7bb8c7203a01d8bf56bc142da380dbdc
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3
