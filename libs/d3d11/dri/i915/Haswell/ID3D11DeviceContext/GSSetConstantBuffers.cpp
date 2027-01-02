// OpenDX DRI stub generator SHA-256: 2379d7cf434daaa892523938cc50755e050f333ae6c7af02f53a52680624d7b9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::GSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::GSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::Haswell
