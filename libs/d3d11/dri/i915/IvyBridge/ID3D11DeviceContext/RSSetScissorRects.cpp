// OpenDX DRI stub generator SHA-256: 7a0182f4664b2410cfadd872029542af6cdd37ae7bfc92091ed764d7b5d8bff1
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::RSSetScissorRects to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::RSSetScissorRects(receiver, NumRects, pRects);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
