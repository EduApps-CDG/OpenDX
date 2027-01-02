// OpenDX DRI stub generator SHA-256: bcdc2cbedfd2d50be99efe1eec4651cc096ab84fb4aec20b635d318af769c2b7
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
