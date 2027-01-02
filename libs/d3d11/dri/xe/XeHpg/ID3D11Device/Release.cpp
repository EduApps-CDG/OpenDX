// OpenDX DRI stub generator SHA-256: b3d0688295232fb0e469b124de20d7594b5c5072de5aa96ac9a6145d6bfe2274
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
