// OpenDX DRI stub generator SHA-256: ed64b39822cc38966395b36f5603c9de9f1c03c7e7ef55e9276d29dbb0579504
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DDevice9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
