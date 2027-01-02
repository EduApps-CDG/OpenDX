// OpenDX DRI stub generator SHA-256: b6e747d32b3546b1848e02eba16750366e84e970d58587c169b8528b2909050f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
