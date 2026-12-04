// OpenDX DRI stub generator SHA-256: 7263037ca90bd4e4519a61b453826ff82a13f353cb0b325797604cce6aab421e
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
