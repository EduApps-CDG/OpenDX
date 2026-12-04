// OpenDX DRI stub generator SHA-256: 225cc2bec46940140c55be4561ab6e4225ade5655c422c20a11d747e0ddd36b7
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12GraphicsCommandListStub::Close(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
