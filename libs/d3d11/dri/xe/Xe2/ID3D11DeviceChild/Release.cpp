// OpenDX DRI stub generator SHA-256: ee1f7d35a2a80d0c8e7bc9dce81655a25efb02d5098b24db2f586aa72ba4226c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
