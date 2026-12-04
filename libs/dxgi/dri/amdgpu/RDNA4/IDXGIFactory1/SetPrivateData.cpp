// OpenDX DRI stub generator SHA-256: d3975c20a56e50694ca78239eb70625bbcd4c141109ffb4eeb7bb9111e4651ee
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory1::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory1Stub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
