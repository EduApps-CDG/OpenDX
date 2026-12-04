// OpenDX DRI stub generator SHA-256: 8438baa1d82abb6c8598acc871ab587702dc04d49738d5237ad6f6ef873d1193
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Haswell {

/** Delegates D3DCompile to the previous GPU generation. */
HRESULT WINAPI D3DCompile(::odx::dri::NativeCall<HRESULT> native, const void * source, unsigned long size, const char * filename, const D3D_SHADER_MACRO * defines, ID3DInclude * includes, const char * entry, const char * target, unsigned int flags, unsigned int effectFlags, ID3DBlob ** code, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3dcompiler::i915::IvyBridge::D3DCompile(native, source, size, filename, defines, includes, entry, target, flags, effectFlags, code, diagnostics);
}

} // namespace odx::dri::d3dcompiler::i915::Haswell
