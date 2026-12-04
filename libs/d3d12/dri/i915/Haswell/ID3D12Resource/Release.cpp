// OpenDX DRI stub generator SHA-256: 7548770bc5f292e78f94714267e56b79f14de3a2700a49b84fb73de122c68be5
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
