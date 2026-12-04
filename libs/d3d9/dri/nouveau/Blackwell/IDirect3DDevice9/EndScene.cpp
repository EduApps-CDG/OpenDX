// OpenDX DRI stub generator SHA-256: e3611b9a51690b2e5a23f18b513b8feec1b63d311adb9faf5f5f5f2434486b6c
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
