// OpenDX DRI stub generator SHA-256: 167dd9b17ad2b39592a8bf1c3978bb22f55d54315c87e581742912b7a5f6c8ce
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
