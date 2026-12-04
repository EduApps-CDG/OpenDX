// OpenDX DRI stub generator SHA-256: c32e009609bcd0af5f5244186241e9d7548e0c87bdf164b0579e75d9a2b52a71
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
