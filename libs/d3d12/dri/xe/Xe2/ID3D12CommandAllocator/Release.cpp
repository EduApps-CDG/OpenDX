// OpenDX DRI stub generator SHA-256: a0bc11640ff2751724fe1e09a43176e8bb5175c41e1b052888e963f06b5aada7
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
