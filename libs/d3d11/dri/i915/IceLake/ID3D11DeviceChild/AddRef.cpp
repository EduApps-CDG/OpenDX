// OpenDX DRI stub generator SHA-256: 053d46f22b5050674d2bd709640bfda44e15c8ce3a72f08b4527d152f7d0f7f5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
