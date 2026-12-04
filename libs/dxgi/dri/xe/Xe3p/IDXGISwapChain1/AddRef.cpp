// OpenDX DRI stub generator SHA-256: 869a8c45a80a5ea07c7d4c427bd25473a358e58582d0edc2a2f49dd1d21edac0
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
