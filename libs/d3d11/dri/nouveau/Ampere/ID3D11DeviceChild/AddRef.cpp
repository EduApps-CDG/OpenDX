// OpenDX DRI stub generator SHA-256: f136c188e3be626ee97e4a890229d72a624a5170aa1e6c46cffb4bd37071bb18
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
