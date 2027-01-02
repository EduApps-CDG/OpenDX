// OpenDX DRI stub generator SHA-256: 77b6cd855a3aec49dfe5a2d2343e66bf35697916f2ccbe1c4ad285ed07874b71
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
