// OpenDX DRI stub generator SHA-256: 1677c6f2ce31e11b781e15e259d6aaf774f3a679d17d313dec43463233e70190
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe2 {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpg::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::xe::Xe2
