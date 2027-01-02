// OpenDX DRI stub generator SHA-256: f31da0f44093eadf8cca01333c44bb70c0818f52b1ad3328c0211d1ba3e1ed9c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
