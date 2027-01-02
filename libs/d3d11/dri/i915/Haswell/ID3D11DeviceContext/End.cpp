// OpenDX DRI stub generator SHA-256: d90a78612072a6e0fcba10bba8936cef1795219f76cfdabe87c81ebe82fc1969
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::End to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::End(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::End(receiver, pAsync);
}

} // namespace odx::dri::d3d11::i915::Haswell
