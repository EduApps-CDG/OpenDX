// OpenDX DRI stub generator SHA-256: 5247a20229a0f8764d88a2a31e9e5377bd3bcfb34b11f1078d48147cd65432d5
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
