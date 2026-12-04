// OpenDX DRI stub generator SHA-256: e7b3447852dde94931feea4b7e815f17f9f8a3ffcb5e99ac664b4ff5db1d21d4
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
