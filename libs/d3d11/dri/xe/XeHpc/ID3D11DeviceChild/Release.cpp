// OpenDX DRI stub generator SHA-256: 27afd4e34cab1e6db737b5cd9f589eb3fffaf515c7b54d7f10550d0eaeaa8e90
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
