// OpenDX DRI stub generator SHA-256: d1506a92c4ade8c686426bd830d90824d3d82b0087030f6b5e124cc29f52793b
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12GraphicsCommandList::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12GraphicsCommandListStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12GraphicsCommandListStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
