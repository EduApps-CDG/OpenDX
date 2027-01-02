// OpenDX DRI stub generator SHA-256: 02a204536c21aeb46f5ea43de513da44fe72b125991afcdce93ea110167b2e85
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DepthStencilState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::QueryInterface(::ID3D11DepthStencilState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DepthStencilStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
