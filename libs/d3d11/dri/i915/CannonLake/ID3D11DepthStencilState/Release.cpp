// OpenDX DRI stub generator SHA-256: 21d9dba1215c84578d3472dd0a4749fb5ebcfdd0d1005c6da2973e80d1796c14
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
