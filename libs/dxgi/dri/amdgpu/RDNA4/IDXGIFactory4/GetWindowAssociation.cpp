// OpenDX DRI stub generator SHA-256: 3763635ee4e0832cb202c6c63b9182f0d2d985979820e79f719a058613e98fcf
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory4::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetWindowAssociation(::IDXGIFactory4& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory4Stub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
