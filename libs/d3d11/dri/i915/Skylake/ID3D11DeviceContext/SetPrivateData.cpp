// OpenDX DRI stub generator SHA-256: d3956024b29d40654810f6c0173e72a13a09597f8bdeff514dcf562a84ee8569
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::SetPrivateData(::ID3D11DeviceContext& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Skylake
