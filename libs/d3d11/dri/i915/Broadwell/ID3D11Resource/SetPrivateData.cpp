// OpenDX DRI stub generator SHA-256: 6a3b96ebc52ceb901ec88567132c7717be7f53cd00d539f8b2e7f5ae311ca871
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Resource::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::SetPrivateData(::ID3D11Resource& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11ResourceStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Broadwell
