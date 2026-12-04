// OpenDX DRI stub generator SHA-256: d157b27ed33b003814bd177cac8807a3ac69f407bc728c2f6017739fd3ff2eb3
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
