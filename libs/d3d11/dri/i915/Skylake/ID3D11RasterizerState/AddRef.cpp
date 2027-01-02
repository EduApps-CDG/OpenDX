// OpenDX DRI stub generator SHA-256: 0530dfcd0edf5877f63692475ef5e1fc1258b849d59547e18ea2b5775ec7bdbd
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
