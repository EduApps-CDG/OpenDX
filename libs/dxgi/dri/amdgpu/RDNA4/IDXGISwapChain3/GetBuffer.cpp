// OpenDX DRI stub generator SHA-256: e9e7ae8c03aea75b94ee2be8b481cffbac336d5d51d6c3eec5099ac15007120d
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGISwapChain3::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::GetBuffer(::odx::dri::NativeCall<HRESULT> native, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGISwapChain3Stub::GetBuffer(native, index, iid, output);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
