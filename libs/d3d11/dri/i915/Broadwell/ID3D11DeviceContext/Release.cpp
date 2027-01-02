// OpenDX DRI stub generator SHA-256: 6bc74405437d3862a5c0ee72e54e547367997d56e1563863908c307956b50228
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
