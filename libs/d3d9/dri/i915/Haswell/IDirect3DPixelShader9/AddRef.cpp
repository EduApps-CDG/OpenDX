// OpenDX DRI stub generator SHA-256: 2fec05474953f2920a17373b7732d249ffa86a6b66dafbbd38bc093078d44054
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DPixelShader9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::AddRef(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DPixelShader9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Haswell
