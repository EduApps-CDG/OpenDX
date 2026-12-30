// OpenDX DRI stub generator SHA-256: 91ba901368fac9723805a4ade6c25bbbcd03581051555f0d4e730a91f20a0bfb
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
