// OpenDX DRI stub generator SHA-256: d3c6e1b65229be14419d625baa65c79eb0d6b73fa053e9292a0814fa95acf292
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3p {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe3::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3p
