// OpenDX DRI stub generator SHA-256: c097ae05ecf1dd14887d844598ec68ba4566c449c5db221a7f667813876ec4fb
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpc {

/** Delegates D3DCompile to the previous GPU generation. */
HRESULT WINAPI D3DCompile(::odx::dri::NativeCall<HRESULT> native, const void * source, unsigned long size, const char * filename, const D3D_SHADER_MACRO * defines, ID3DInclude * includes, const char * entry, const char * target, unsigned int flags, unsigned int effectFlags, ID3DBlob ** code, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpg::D3DCompile(native, source, size, filename, defines, includes, entry, target, flags, effectFlags, code, diagnostics);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpc
