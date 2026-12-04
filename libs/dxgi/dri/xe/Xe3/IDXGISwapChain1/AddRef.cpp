// OpenDX DRI stub generator SHA-256: fba17645cfa6c7837789cbdf3583aecbcf4db0c64030a9ceffdc003bfa44a49a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
