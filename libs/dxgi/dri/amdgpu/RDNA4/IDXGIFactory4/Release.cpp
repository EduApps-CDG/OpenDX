// OpenDX DRI stub generator SHA-256: aff7b4e8b013869032a7c2978dbe7c91602a2ee0fd8a0f6b867afe032409b5cb
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
