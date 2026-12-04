// OpenDX DRI stub generator SHA-256: 5cc8e41be84331a9ba20ea2992000e7782716ae5aa3bab2deea9a8748dc84064
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandAllocatorStub::Reset(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
