// OpenDX DRI stub generator SHA-256: 7fdbdca4828df757ac619cb4f78b27419dfbd827dd1e47594026c22f1e7ec4cb
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12GraphicsCommandListStub::Close(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
