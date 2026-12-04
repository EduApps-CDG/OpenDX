// OpenDX DRI stub generator SHA-256: b7976e70f771c45b7397286c82a5b64ea202e51c57913c889d90d4cec49342e4
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
