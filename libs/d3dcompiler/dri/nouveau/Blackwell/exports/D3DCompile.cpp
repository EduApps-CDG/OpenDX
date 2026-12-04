// OpenDX DRI stub generator SHA-256: 64565f9c385657c4ee0ab34ad8f9b7e873bdab613f7fc0cffa1817c7ffab3f3d
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Blackwell {

/** Delegates D3DCompile to the previous GPU generation. */
HRESULT WINAPI D3DCompile(const void * source, unsigned long size, const char * filename, const D3D_SHADER_MACRO * defines, ID3DInclude * includes, const char * entry, const char * target, unsigned int flags, unsigned int effectFlags, ID3DBlob ** code, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::AdaLovelace::D3DCompile(source, size, filename, defines, includes, entry, target, flags, effectFlags, code, diagnostics);
}

} // namespace odx::dri::d3dcompiler::nouveau::Blackwell
