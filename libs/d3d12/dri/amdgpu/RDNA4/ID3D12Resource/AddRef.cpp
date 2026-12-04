// OpenDX DRI stub generator SHA-256: 0f36e6e01ccf0e36b3036870be173c736ce6d4fdd31d9e11e1fcd74dd5cc8087
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
