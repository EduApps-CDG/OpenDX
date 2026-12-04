// OpenDX DRI stub generator SHA-256: 08243857fe3616d0692991c672b73a9aa4eefeaf248b3a5a10e4f6911425e245
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
