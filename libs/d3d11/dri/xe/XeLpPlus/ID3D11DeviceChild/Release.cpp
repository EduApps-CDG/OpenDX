// OpenDX DRI stub generator SHA-256: 7f1df5eb3c3d01e93967958378a1e52b756f0a8dc933d9867aa11496069ae871
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
