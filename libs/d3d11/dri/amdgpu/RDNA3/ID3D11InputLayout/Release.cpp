// OpenDX DRI stub generator SHA-256: 91b7fd01e7673350d94afecc63d4ce0df77c56a03b383bc7f4432147845deafa
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
