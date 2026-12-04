// OpenDX DRI stub generator SHA-256: efdd6159a13dfc3a78bfaff8992b54c172c1b9199833720ed5252ccc33d04f1c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
