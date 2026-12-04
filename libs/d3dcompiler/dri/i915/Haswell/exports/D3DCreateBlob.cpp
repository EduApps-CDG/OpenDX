// OpenDX DRI stub generator SHA-256: e68fa49c07a804a07b7245d52687e0ecf04e2033b83663f8895fc103d0f0d441
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Haswell {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::IvyBridge::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::i915::Haswell
