// OpenDX DRI stub generator SHA-256: e94b18d1406d6f3fa65cc6a2e5a989e9df3488c1839bff106b0edf788f69db6b
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::i915::Broadwell
