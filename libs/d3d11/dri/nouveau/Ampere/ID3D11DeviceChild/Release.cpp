// OpenDX DRI stub generator SHA-256: 3dde8b8a1601bf0ead644d1cb309d730d353608b85dcb2d6432561a8a8bf63f7
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
