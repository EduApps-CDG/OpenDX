// OpenDX DRI stub generator SHA-256: bfa7237cbd7345eb8f29efa70aff75bf2d06b25070ce164a4ca45aac2ad00722
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::SetFVF(native, format);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
