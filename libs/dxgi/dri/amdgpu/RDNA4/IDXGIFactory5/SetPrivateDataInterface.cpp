// OpenDX DRI stub generator SHA-256: d3feccdb321571b0310417623cd10cb080657c1b181b5db1259b9117a8c9484c
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory5::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory5Stub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
