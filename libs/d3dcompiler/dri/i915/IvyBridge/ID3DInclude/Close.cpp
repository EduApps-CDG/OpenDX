// OpenDX DRI stub generator SHA-256: 4461a70190e7e8be39b4de118c0f34ef83865823a9cc5733d8bed4173d9e7d69
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IvyBridge {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::i915::SandyBridge::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::i915::IvyBridge
