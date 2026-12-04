// OpenDX DRI stub generator SHA-256: 111dd20deed8a51d129589ba60b153da47f5b1f0200b0651178f767813a701de
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA4 {

/** Delegates D3DCompile to the previous GPU generation. */
HRESULT WINAPI D3DCompile(const void * source, unsigned long size, const char * filename, const D3D_SHADER_MACRO * defines, ID3DInclude * includes, const char * entry, const char * target, unsigned int flags, unsigned int effectFlags, ID3DBlob ** code, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA3::D3DCompile(source, size, filename, defines, includes, entry, target, flags, effectFlags, code, diagnostics);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA4
