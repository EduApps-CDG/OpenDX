// OpenDX DRI stub generator SHA-256: 2ca0615a39b835af8d986f7a533b3dc0375912ee344b9a3ac05c39e716e93f58
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpg {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpc::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpg
