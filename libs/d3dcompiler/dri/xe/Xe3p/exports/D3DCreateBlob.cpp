// OpenDX DRI stub generator SHA-256: 594a01511bf33f3d070fd1bc96f8f5362c7461f7caa1b20ccc765c627be994a1
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3p {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe3::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3p
