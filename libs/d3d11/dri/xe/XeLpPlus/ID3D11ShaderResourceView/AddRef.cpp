// OpenDX DRI stub generator SHA-256: c79e8a749bafbbd0819b1b1ffa3c5b1efca06f540ce83d0b97d118b3ffe24436
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11ShaderResourceView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11ShaderResourceViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
