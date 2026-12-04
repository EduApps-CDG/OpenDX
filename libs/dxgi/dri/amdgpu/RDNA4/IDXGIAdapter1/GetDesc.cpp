// OpenDX DRI stub generator SHA-256: eb97b10984372e39435054d2ad95238795a517984a76a4dbeeed4349cba6c3f3
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIAdapter1::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIAdapter1Stub::GetDesc(native, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
