// OpenDX DRI stub generator SHA-256: 93d6523501cc942894e7ff2600f08b40137524566efd07c9daff79c0345f678e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11BlendState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::SetPrivateData(::ID3D11BlendState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11BlendStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
