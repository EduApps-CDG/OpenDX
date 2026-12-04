// OpenDX DRI stub generator SHA-256: 7010f68e7ab65c2d814ace5f381ef9decbe045e523d8b436db6a070c197f13fb
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
