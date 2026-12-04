// OpenDX DRI stub generator SHA-256: 89c833e8895b6ec8fbae490ee822e2ed323f73801e02c7cf15a37dda92cf0779
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIAdapter1::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::QueryInterface(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIAdapter1Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
