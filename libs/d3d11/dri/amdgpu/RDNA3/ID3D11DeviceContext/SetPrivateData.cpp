// OpenDX DRI stub generator SHA-256: 7cde49c38b98a95924e5cdbba41aa7d14a076564a2c3e6417a56b2556fd09f41
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::SetPrivateData(::ID3D11DeviceContext& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
