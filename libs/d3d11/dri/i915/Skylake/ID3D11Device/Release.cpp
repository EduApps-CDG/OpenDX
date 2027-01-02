// OpenDX DRI stub generator SHA-256: b0a35f8c04791f12002cc76165baff2589c45d83bad03593a33da0c022067fde
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
