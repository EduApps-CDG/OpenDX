// OpenDX DRI stub generator SHA-256: cb68711162e2703a0f34aedcfb3d0e17628153abd06c82863d71ecf1de217c86
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12CommandAllocatorStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
