// OpenDX DRI stub generator SHA-256: d6500cf876ac95978eea1bf5ed869b4a18beadd839b57065c4694adcdc380f5a
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3 {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe2::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3
