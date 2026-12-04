// OpenDX DRI stub generator SHA-256: 9cea002e196c1c3908743b5467a91ae65b532cbb06ef74fbdda6099489ce4d01
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::Skylake
