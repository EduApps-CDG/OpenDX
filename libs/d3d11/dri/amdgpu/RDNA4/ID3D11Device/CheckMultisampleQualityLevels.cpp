// OpenDX DRI stub generator SHA-256: 5492b9230f4a955a3b4a1c78265d49fd95644787d2cc70e3fcf199417b4e1e1e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Device::CheckMultisampleQualityLevels to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckMultisampleQualityLevels(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int SampleCount, unsigned int * pNumQualityLevels) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceStub::CheckMultisampleQualityLevels(receiver, Format, SampleCount, pNumQualityLevels);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
