// OpenDX DRI stub generator SHA-256: 139be5ddcf2167f5e31171fd0a9bb9de5c29123adce1a9ad09187ed0d06ee923
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe2 {

/** Delegates D3DCompile to the previous GPU generation. */
HRESULT WINAPI D3DCompile(const void * source, unsigned long size, const char * filename, const D3D_SHADER_MACRO * defines, ID3DInclude * includes, const char * entry, const char * target, unsigned int flags, unsigned int effectFlags, ID3DBlob ** code, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpg::D3DCompile(source, size, filename, defines, includes, entry, target, flags, effectFlags, code, diagnostics);
}

} // namespace odx::dri::d3dcompiler::xe::Xe2
