// OpenDX DRI stub generator SHA-256: ce4544eb3e2c513acc156fd5834e265f87c532f3b4ddb019e67b93a77cf9f689
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
