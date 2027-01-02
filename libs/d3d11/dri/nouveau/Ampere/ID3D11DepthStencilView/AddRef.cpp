// OpenDX DRI stub generator SHA-256: 79b05fa3d57b5c620f2508ffee0ae0e36f871b19c694818fb287d4d31f59a986
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DepthStencilView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::AddRef(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DepthStencilViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
