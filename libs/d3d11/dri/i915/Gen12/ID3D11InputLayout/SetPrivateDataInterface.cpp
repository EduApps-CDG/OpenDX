// OpenDX DRI stub generator SHA-256: 0c0478dd31bd0632834991b31ab9b420aaeaa9962f4e07e6e562edd39938dd5e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11InputLayout::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::SetPrivateDataInterface(::ID3D11InputLayout& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11InputLayoutStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Gen12
