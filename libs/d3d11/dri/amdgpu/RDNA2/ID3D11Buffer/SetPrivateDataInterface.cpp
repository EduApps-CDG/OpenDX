// OpenDX DRI stub generator SHA-256: 7b979bf90a1d43bd3afbfceb164f0796c2341b87ebbe972ded132a1f168ba4cb
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Buffer::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::SetPrivateDataInterface(::ID3D11Buffer& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11BufferStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
