// OpenDX DRI stub generator SHA-256: a26e7195ea639101a949d57de5c7e16a01800f3053c32686531b0da6f179bff4
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
