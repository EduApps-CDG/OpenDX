// OpenDX DRI stub generator SHA-256: 6365aa018efbf5b980810f15e6949a1c9d768e703e7ca52b3d91521cecd0085f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
