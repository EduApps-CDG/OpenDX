// OpenDX DRI stub generator SHA-256: c7c529e34ce0a38563269796c8c281ac7770a9f5801b7ef6530b4cb46df924f7
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3 {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe2::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3
