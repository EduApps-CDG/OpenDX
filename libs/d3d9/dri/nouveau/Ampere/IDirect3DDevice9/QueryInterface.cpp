// OpenDX DRI stub generator SHA-256: ebedba751288d24cc2b51a6c770659b02ac8cabfd89e481fc9fcf6ebe2e3c636
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DDevice9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
