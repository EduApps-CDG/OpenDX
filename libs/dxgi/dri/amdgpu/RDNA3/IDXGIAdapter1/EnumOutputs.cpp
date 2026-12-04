// OpenDX DRI stub generator SHA-256: af1d6fff07eb2b12da1c0d529a903155feaf453ace081f5d9616f05b2ec6baf5
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIAdapter1::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::EnumOutputs(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIAdapter1Stub::EnumOutputs(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
