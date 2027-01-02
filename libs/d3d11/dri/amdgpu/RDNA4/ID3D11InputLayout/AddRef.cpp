// OpenDX DRI stub generator SHA-256: 80bf1d9281f1afde3180578fb23a749865af38aa372c164824019c8571e63cf2
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
