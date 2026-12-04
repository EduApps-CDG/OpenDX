// OpenDX DRI stub generator SHA-256: 75bdf0d33285ee13de8450ec1a6dd74ea35e8defc565ec77882d7c6f7d3a4ad3
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Resource::Map to the previous GPU generation. */
HRESULT ID3D12ResourceStub::Map(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12ResourceStub::Map(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
