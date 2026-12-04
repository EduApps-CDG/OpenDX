// OpenDX DRI stub generator SHA-256: 99e115b110733a4788f336ec8ff26595df2ef41161e590109415ff5e59e3aaed
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DDevice9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
