// OpenDX DRI stub generator SHA-256: 09da40a1bab680416419f7ea042f0b1b60689e652a8ec9dc2947910b88704644
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
