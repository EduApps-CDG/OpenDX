// OpenDX DRI stub generator SHA-256: 7be40a058f749be6a75c54180351fb7864ba4b038fad6b32ceeabf8bc7d5cf99
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11ShaderResourceView::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::QueryInterface(::ID3D11ShaderResourceView& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11ShaderResourceViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::XeHpg
