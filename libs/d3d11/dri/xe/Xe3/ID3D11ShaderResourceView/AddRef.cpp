// OpenDX DRI stub generator SHA-256: ab038a7d69d850acef5ace303438eb8886db1e4a62c7896ed1eac941f9a48d0e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11ShaderResourceView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11ShaderResourceViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
