// OpenDX DRI stub generator SHA-256: 0d4a8cceb3d0977e62d2fd71431653e5de95c0e4af75b2fda97446f9f058f7de
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::CSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::CSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::IceLake
