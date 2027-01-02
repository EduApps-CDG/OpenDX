// OpenDX DRI stub generator SHA-256: 565b83ba36adb8d1be46c7cd0158388def6d9e76c8410369cd415b3d341183ad
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::RSSetScissorRects to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::RSSetScissorRects(receiver, NumRects, pRects);
}

} // namespace odx::dri::d3d11::i915::Broadwell
