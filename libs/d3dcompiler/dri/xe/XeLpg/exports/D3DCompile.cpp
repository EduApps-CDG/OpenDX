// OpenDX DRI stub generator SHA-256: 0df8e2a7055a6af2a982309b96f1375761949c054ded864b6959e288c37f7e2c
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpg {

/** Delegates D3DCompile to the previous GPU generation. */
HRESULT WINAPI D3DCompile(const void * source, unsigned long size, const char * filename, const D3D_SHADER_MACRO * defines, ID3DInclude * includes, const char * entry, const char * target, unsigned int flags, unsigned int effectFlags, ID3DBlob ** code, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpc::D3DCompile(source, size, filename, defines, includes, entry, target, flags, effectFlags, code, diagnostics);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpg
