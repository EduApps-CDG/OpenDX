// OpenDX DRI stub generator SHA-256: 8cebf07041b8176652d6afefdc6dc834636f59dd24e437773e3cdab2617b1894
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11ShaderResourceView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11ShaderResourceViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
