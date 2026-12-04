// OpenDX DRI stub generator SHA-256: 8572461ae9fa0789e9d5b32ee97319454124819825c38b9df650c73a58f01b46
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
