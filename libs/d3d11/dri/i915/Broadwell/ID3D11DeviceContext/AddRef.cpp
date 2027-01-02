// OpenDX DRI stub generator SHA-256: a84f232adabc94c3caeddb420d253ecbecf0f88830c94508559efa5231fcb5d9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
