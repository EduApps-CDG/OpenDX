// OpenDX DRI stub generator SHA-256: e7ebe42d07c473fb073f0103a86f8fe46271408a2b0544fdfd982bb22d1a95cc
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA3 {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA2::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA3
