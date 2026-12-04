// OpenDX DRI stub generator SHA-256: b7a09b4e395e415e678b09e192db9bbae2a9dccf3c1378ef8ece518e07e3bd05
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory5::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetWindowAssociation(::IDXGIFactory5& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory5Stub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
