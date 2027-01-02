// OpenDX DRI stub generator SHA-256: a9d3b23104ffa2a1039d2b0856302aedc08cbf3446daeb2f8f634dbedeadf6cb
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
