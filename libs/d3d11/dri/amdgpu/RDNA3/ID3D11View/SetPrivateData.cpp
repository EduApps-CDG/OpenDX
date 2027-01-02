// OpenDX DRI stub generator SHA-256: f92f632524ee88b1ff4ec14355462fd259b5d1f14df3103cd52710114571235f
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11View::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::SetPrivateData(::ID3D11View& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11ViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
