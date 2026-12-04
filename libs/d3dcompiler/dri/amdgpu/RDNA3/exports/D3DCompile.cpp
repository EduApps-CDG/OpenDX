// OpenDX DRI stub generator SHA-256: 0c822be8f66de6a3cf784f956f3caed31cae51bcc983699462a9292ece432db7
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA3 {

/** Delegates D3DCompile to the previous GPU generation. */
HRESULT WINAPI D3DCompile(::odx::dri::NativeCall<HRESULT> native, const void * source, unsigned long size, const char * filename, const D3D_SHADER_MACRO * defines, ID3DInclude * includes, const char * entry, const char * target, unsigned int flags, unsigned int effectFlags, ID3DBlob ** code, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA2::D3DCompile(native, source, size, filename, defines, includes, entry, target, flags, effectFlags, code, diagnostics);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA3
