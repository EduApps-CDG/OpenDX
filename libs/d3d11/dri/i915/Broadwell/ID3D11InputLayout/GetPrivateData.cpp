// OpenDX DRI stub generator SHA-256: a53369f83554f726dd45e1b61ac03bbcc428a29751868808a418f1e7f28883d0
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11InputLayout::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::GetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11InputLayoutStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Broadwell
