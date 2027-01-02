// OpenDX DRI stub generator SHA-256: 49522ddf944868868c66ae685a72dce4888a0ce11729c15621275f7c5b19e297
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
