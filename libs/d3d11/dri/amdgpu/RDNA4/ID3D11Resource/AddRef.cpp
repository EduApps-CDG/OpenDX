// OpenDX DRI stub generator SHA-256: 2705c838cd8699a30fb0ddd00d3aabaea056965ec403d091229eda9a4b5a0648
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
