// OpenDX DRI stub generator SHA-256: 0c6cb648176ad987efa7c742b766471ad4ce2160415347d2dd0b92e3fab0e348
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
