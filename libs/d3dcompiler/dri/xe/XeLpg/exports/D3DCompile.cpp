// OpenDX DRI stub generator SHA-256: 1c2fdda0ea19e358f0e4ab2ed41c6f9879cbafb1f4d03869332f685f6ba0a18e
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpg {

/** Delegates D3DCompile to the previous GPU generation. */
HRESULT WINAPI D3DCompile(::odx::dri::NativeCall<HRESULT> native, const void * source, unsigned long size, const char * filename, const D3D_SHADER_MACRO * defines, ID3DInclude * includes, const char * entry, const char * target, unsigned int flags, unsigned int effectFlags, ID3DBlob ** code, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpc::D3DCompile(native, source, size, filename, defines, includes, entry, target, flags, effectFlags, code, diagnostics);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpg
