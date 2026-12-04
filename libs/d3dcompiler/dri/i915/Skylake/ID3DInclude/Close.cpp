// OpenDX DRI stub generator SHA-256: 4bd533f5b2497498892c79cdc41de1801ffa108c606915a21c03465253d09ab6
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Skylake {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::i915::Broadwell::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::i915::Skylake
