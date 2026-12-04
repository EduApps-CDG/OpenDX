// OpenDX DRI stub generator SHA-256: 8a78de16cdc57d1a2abfd7785fe046793fbcb4d92f4d02999b39512223695156
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::SetFVF(native, format);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
