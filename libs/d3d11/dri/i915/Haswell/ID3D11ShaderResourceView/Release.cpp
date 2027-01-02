// OpenDX DRI stub generator SHA-256: 26a5cb8ecc0f62b2b9aacf07a8963e65309286a9e14298edcbf29f9e0b9f9508
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
