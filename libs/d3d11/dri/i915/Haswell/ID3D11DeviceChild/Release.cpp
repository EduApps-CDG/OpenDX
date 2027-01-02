// OpenDX DRI stub generator SHA-256: 8ea1d8559030a7882909c7ab4f98d33f89d300779aae211939307ba6f5bac0e7
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
