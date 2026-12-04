// OpenDX DRI stub generator SHA-256: b01e4f8286ec2d9d12569ff16f4d03ee13855481c06eb7db671bb06f10e9eb69
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
