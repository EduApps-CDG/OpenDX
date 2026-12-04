// OpenDX DRI stub generator SHA-256: 57cbb53f7a59ba8137c6bdd57e7a9d1efc98085f2168fc4fad8b7cd0e98563dc
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpPlus {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::xe::Gen12::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpPlus
