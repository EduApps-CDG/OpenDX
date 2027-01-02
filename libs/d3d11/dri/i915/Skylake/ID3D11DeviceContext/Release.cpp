// OpenDX DRI stub generator SHA-256: c68c253db40aab0c11667c5f41de837906a4519fcb24e6eb627d1ba5969a34db
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
