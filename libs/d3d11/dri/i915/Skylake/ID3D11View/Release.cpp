// OpenDX DRI stub generator SHA-256: a9f488a26b1e4875633f42c16a5fcbdbadc02f798af59bd5eb6aff2fabbb86c0
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
