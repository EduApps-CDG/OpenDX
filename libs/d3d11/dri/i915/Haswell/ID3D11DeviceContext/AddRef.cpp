// OpenDX DRI stub generator SHA-256: 7acf540038fe8f33924eb72a48d8c1add7678ec17b6d22a95924ceb2c618570b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
