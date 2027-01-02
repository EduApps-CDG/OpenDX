// OpenDX DRI stub generator SHA-256: 31149e3a5c8890196a7e274cec630d44b5ef49c55c98d62ef721360e2e8f9aea
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11InputLayout::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::SetPrivateDataInterface(::ID3D11InputLayout& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11InputLayoutStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Broadwell
