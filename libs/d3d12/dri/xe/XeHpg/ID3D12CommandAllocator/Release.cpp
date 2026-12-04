// OpenDX DRI stub generator SHA-256: ba23dd97f8dc685772d89a2314cad767143d26a1fdb7237627211443aecd1fbd
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
