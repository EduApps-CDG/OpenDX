// OpenDX DRI stub generator SHA-256: 0c4b6ada2f551c42a206e6602a99d46bb5a4a445a6084cde9b2120825e843a8e
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DDevice9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
