// OpenDX DRI stub generator SHA-256: 698a5dabaaa0b854e568272bcdf7a90e111efac2cdef1facba81d35803247f42
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11View::GetDevice to the previous GPU generation. */
void WINAPI ID3D11ViewStub::GetDevice(::ID3D11View& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11ViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Broadwell
