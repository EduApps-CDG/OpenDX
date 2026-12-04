// OpenDX DRI stub generator SHA-256: e5f13c598db5a0b0aad8cdcb67afffab0d422b4c46aa5b0da25c956cd827745a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
