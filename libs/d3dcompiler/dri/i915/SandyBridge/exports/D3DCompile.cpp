// OpenDX DRI stub generator SHA-256: 6875518c9e8087a768f698dba134dad8cb28ac9ec024d13a2c73c6b6c245888e
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Uses the shared native implementation of D3DCompile. */
HRESULT WINAPI D3DCompile(const void * source, unsigned long size, const char * filename, const D3D_SHADER_MACRO * defines, ID3DInclude * includes, const char * entry, const char * target, unsigned int flags, unsigned int effectFlags, ID3DBlob ** code, ID3DBlob ** diagnostics) {
    return ::odx::dri::d3dcompiler::native::nativeD3DCompile(source, size, filename, defines, includes, entry, target, flags, effectFlags, code, diagnostics);
}

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
