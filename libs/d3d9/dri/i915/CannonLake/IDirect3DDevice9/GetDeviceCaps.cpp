// OpenDX DRI stub generator SHA-256: 4311fe36e2954cf89d0c9728942b443f48d1766f6e010f5bc2b01c96ef3a3738
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DDevice9::GetDeviceCaps to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDeviceCaps(::IDirect3DDevice9& receiver, D3DCAPS9 * caps) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DDevice9Stub::GetDeviceCaps(receiver, caps);
}

} // namespace odx::dri::d3d9::i915::CannonLake
