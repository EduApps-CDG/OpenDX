// OpenDX DRI stub generator SHA-256: 109ac4a9f7764a69dc3330f0af3bd9f10a101e42831d0af2fef1c032680a3ddb
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
