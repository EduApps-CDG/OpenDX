// OpenDX DRI stub generator SHA-256: 751f69b4dd41d262b8c8030efac952f7bbf057078f6098f50334d94d21a07621
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Ampere {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Turing::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::nouveau::Ampere
