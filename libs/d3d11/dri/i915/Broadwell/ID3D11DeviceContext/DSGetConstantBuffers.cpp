// OpenDX DRI stub generator SHA-256: 36b8414604fcc4a79ede078107348fea6780c79f1496f20afc6d7065c9a89a66
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::DSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::DSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::Broadwell
