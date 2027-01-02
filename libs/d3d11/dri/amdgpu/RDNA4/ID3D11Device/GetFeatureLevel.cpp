// OpenDX DRI stub generator SHA-256: 4deda467828b77d5f139b6c4bd5920a09e191220665f9922d6c2f3bbd1c43c4f
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Device::GetFeatureLevel to the previous GPU generation. */
D3D_FEATURE_LEVEL WINAPI ID3D11DeviceStub::GetFeatureLevel(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceStub::GetFeatureLevel(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
