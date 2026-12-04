// OpenDX DRI stub generator SHA-256: 364102c3316f63baed2012283e4b89a12984172b90331141eec4bc137ddd0107
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
