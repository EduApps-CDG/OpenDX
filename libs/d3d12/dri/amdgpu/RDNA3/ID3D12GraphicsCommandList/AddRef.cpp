// OpenDX DRI stub generator SHA-256: 0498e050707666387e23dd81ea275ebbc21ddc291319d0ec9ed84f36149a7ad3
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12GraphicsCommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
