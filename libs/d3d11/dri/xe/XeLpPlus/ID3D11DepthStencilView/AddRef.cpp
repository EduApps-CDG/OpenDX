// OpenDX DRI stub generator SHA-256: aa30441a23adac0a2722106521af229e5f1d9686605e0d14c24e7b32b9efd96c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DepthStencilView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::AddRef(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DepthStencilViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
