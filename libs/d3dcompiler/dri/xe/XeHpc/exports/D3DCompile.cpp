// OpenDX DRI stub generator SHA-256: 6d4eca44cc9d076f16ddf0ac1c0331bae54fecf65c5356fdc9848546143675b2
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpc {

/** Delegates D3DCompile to the previous GPU generation. */
HRESULT WINAPI D3DCompile(const void * source, unsigned long size, const char * filename, const D3D_SHADER_MACRO * defines, ID3DInclude * includes, const char * entry, const char * target, unsigned int flags, unsigned int effectFlags, ID3DBlob ** code, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpg::D3DCompile(source, size, filename, defines, includes, entry, target, flags, effectFlags, code, diagnostics);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpc
