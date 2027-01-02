// OpenDX DRI stub generator SHA-256: 23061a009160df771d2879c46c8e8986f8b46b4fcdcab2adb431331641ad2074
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
