// OpenDX DRI stub generator SHA-256: e12ec0603caf58f34f9351ae8b44012e5594531cc10938ad6862670e7d44223b
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IceLake {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::i915::CannonLake::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::i915::IceLake
