// OpenDX DRI stub generator SHA-256: 84716fcf08939b11dea3426759a0a46d3e8f20dfae18f133ca8040b8ab05dd73
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe2 {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpg::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::xe::Xe2
