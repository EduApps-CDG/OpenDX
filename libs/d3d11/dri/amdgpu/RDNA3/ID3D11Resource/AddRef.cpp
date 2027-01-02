// OpenDX DRI stub generator SHA-256: 9bbe4847d6da87f274afb296f856a22e1c79fff70158a2b650ba2e578e5a1e8a
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
