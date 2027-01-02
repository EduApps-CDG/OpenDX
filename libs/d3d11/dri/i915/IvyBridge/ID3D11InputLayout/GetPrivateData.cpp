// OpenDX DRI stub generator SHA-256: bfca45c2a391950b12bfd0dc23110183a5ad9687c312966b0720d3344cd8f25d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11InputLayout::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::GetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11InputLayoutStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
