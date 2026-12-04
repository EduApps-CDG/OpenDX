// OpenDX DRI stub generator SHA-256: feb58ad2f29b46f99f08958ea0efea3f389ba1f514854ff378e65bc66118757e
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IceLake {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::CannonLake::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::i915::IceLake
