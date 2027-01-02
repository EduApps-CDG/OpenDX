// OpenDX DRI stub generator SHA-256: 45114ee4a6e606d2dd7632d71c3ee999dcd7f14c6c60be61e4a084230a311892
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
