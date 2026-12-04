// OpenDX DRI stub generator SHA-256: 536967edd9b054979e5f3433a532a8767ab2f59ad1e9ad4dc8391ccc3781f1bc
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGISwapChain3::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::GetBuffer(::odx::dri::NativeCall<HRESULT> native, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGISwapChain3Stub::GetBuffer(native, index, iid, output);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
