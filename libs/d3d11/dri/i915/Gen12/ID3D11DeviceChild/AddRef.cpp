// OpenDX DRI stub generator SHA-256: eb6ee04959e3bda8fb3744c25010f7c20e0f2b03063e9f922d5a025ff5cde38b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
