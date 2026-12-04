// OpenDX DRI stub generator SHA-256: 94585e89c17f225d01426acc063d1442a4ba1175e65e253b05a9c6cb3d7f474c
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IvyBridge {

/** Delegates D3DCompile to the previous GPU generation. */
HRESULT WINAPI D3DCompile(const void * source, unsigned long size, const char * filename, const D3D_SHADER_MACRO * defines, ID3DInclude * includes, const char * entry, const char * target, unsigned int flags, unsigned int effectFlags, ID3DBlob ** code, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3dcompiler::i915::SandyBridge::D3DCompile(source, size, filename, defines, includes, entry, target, flags, effectFlags, code, diagnostics);
}

} // namespace odx::dri::d3dcompiler::i915::IvyBridge
