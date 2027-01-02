// OpenDX DRI stub generator SHA-256: 1bcb17e728a640b4b408e98ae83df46c65dc137cd1c34304598cd10269da6b65
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
