// OpenDX DRI stub generator SHA-256: ebb44086668494d7f7378e13815f84a623daa19be4552236f5ae32c18cebd170
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
