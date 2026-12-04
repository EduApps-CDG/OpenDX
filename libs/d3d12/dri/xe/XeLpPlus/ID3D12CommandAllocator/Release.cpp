// OpenDX DRI stub generator SHA-256: cca4ea8b8823b4e30a42cb86dcea5cf001b13d73010d559f5c3c2163fdf3feed
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
