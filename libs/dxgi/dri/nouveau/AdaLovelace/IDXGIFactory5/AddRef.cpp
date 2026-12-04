// OpenDX DRI stub generator SHA-256: 408523435ccc50b07d2eee5d8e31dcf1d3297456d51af30cd0597e582d82bb2c
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
