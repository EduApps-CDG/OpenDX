// OpenDX DRI stub generator SHA-256: 39210cfed0c9bade7f911c930d678180f02744b97fb6e7decdabd38f003069f5
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11InputLayout::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::QueryInterface(::ID3D11InputLayout& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11InputLayoutStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
