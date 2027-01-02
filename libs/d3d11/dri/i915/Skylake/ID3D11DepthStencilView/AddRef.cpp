// OpenDX DRI stub generator SHA-256: beb94d7c5c4908f596da8bd5d1024febd3d8d2dc0dae00a3009c1ff361b075c7
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DepthStencilView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::AddRef(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DepthStencilViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
