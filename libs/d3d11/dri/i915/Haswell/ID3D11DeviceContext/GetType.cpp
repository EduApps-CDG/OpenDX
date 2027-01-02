// OpenDX DRI stub generator SHA-256: b5ee0c74235b7ed0fdb78feebaa941db5c40db7e3bd8ef152f02f8b9c9dce4ae
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
