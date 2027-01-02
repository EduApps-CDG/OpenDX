// OpenDX DRI stub generator SHA-256: 39365033cf6834766ffc66a1896bf872ba0979f7a9b86ccbcf402bf1a6a4e3a7
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
