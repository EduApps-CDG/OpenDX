// OpenDX DRI stub generator SHA-256: b8ed4a8deab5f4391642f7bc4495cf119ec1a939470149b41ea3b3f8c8f7359f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
