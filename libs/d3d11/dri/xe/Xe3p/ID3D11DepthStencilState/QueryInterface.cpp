// OpenDX DRI stub generator SHA-256: 6fbad38fbf729f0784fa6c956106d93bf16f213474b7730f5ee84831d62ae558
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DepthStencilState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::QueryInterface(::ID3D11DepthStencilState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DepthStencilStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::Xe3p
