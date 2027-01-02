// OpenDX DRI stub generator SHA-256: bdebc73e7b40fb32aaceacbd1a41cc8dbcb55161f65a7a1858680f3bfa85e4ca
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::SOSetTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SOSetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer *const * ppSOTargets, const unsigned int * pOffsets) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::SOSetTargets(receiver, NumBuffers, ppSOTargets, pOffsets);
}

} // namespace odx::dri::d3d11::xe::Xe2
