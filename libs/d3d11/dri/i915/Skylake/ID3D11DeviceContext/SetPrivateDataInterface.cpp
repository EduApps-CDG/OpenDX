// OpenDX DRI stub generator SHA-256: 8dabba51e45982d6ae62f8bd9d7445c992a16022bd41653883830188115d7112
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::SetPrivateDataInterface(::ID3D11DeviceContext& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Skylake
