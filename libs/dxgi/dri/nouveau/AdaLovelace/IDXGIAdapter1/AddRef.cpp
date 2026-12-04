// OpenDX DRI stub generator SHA-256: f0faa201412f28735735c4a13516975bf3304ffb6688b1f92d4d25222486b5ec
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
