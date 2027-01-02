// OpenDX DRI stub generator SHA-256: eabe340c5d3fbad7b26c5123ff181859de799691e33b99dff0c921195e7df752
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
