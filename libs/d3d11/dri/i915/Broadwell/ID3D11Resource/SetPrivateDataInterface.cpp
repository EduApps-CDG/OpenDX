// OpenDX DRI stub generator SHA-256: 800a93809b38e67149164dea12e552831d03e9e377e7505ec58330479e9e6ec4
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Resource::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::SetPrivateDataInterface(::ID3D11Resource& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11ResourceStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Broadwell
