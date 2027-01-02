// OpenDX DRI stub generator SHA-256: beb648069936c3abd79111adb86cb23d00337e0c7913e8059759f8b984a012c5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
