// OpenDX DRI stub generator SHA-256: ffe0b4faadf5d817eafdb38df8560a01c254f7f0fcf2790f3d447b73747ece27
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3dcompiler::amdgpu::VEGA6 {

/** Uses the shared native implementation of D3DCompile. */
HRESULT WINAPI D3DCompile(const void * source, unsigned long size, const char * filename, const D3D_SHADER_MACRO * defines, ID3DInclude * includes, const char * entry, const char * target, unsigned int flags, unsigned int effectFlags, ID3DBlob ** code, ID3DBlob ** diagnostics) {
    return ::odx::dri::d3dcompiler::native::nativeD3DCompile(source, size, filename, defines, includes, entry, target, flags, effectFlags, code, diagnostics);
}

} // namespace odx::dri::d3dcompiler::amdgpu::VEGA6
