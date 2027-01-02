// OpenDX DRI stub generator SHA-256: 787efdb88226cc1a278c520dc971fe90f30d7be101acd59236898e7d7971f0db
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
