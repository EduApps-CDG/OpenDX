// OpenDX DRI stub generator SHA-256: 13e75f9092c178d387524c4fcceeb1860344fd299be4f4e37921de4bcff1538d
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
