// OpenDX DRI stub generator SHA-256: 8e446e6d0c6fc694094d01233e87eda181ecb6c52bf07827ccbb2939ca460712
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
