// OpenDX DRI stub generator SHA-256: 1e88738b53280c2e5a26b13d37f1ae0bdea3c7da2d63518501775de1e2b8b007
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11ShaderResourceView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11ShaderResourceViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
