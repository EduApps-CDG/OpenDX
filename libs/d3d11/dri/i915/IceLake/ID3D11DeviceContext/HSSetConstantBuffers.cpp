// OpenDX DRI stub generator SHA-256: c74ae89d6763de1f55513412924f16ca4d5129b405a557a3c98fc9c5e296abd1
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::HSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::HSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::IceLake
