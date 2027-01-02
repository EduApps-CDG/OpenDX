// OpenDX DRI stub generator SHA-256: 96db15d372488084d57558257cfce84a9898f89c2e7b55267a71e119b0d53a69
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::DSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::DSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::IceLake
