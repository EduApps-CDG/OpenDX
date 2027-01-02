// OpenDX DRI stub generator SHA-256: 7e7b0f625c0618af2d468b3aa13dd3de1f9e839519e965815d799fd1a741a93d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
