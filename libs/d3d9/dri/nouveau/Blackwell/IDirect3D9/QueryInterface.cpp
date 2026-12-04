// OpenDX DRI stub generator SHA-256: a43bfd9dfbbbdf468c5392fb1304020ee9e4468d851ed46a7ab89a3c4fe51c6d
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3D9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID riid, void ** ppvObj) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3D9Stub::QueryInterface(native, riid, ppvObj);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
