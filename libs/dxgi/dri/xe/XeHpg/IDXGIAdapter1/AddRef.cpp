// OpenDX DRI stub generator SHA-256: 1cc8161b9a224c2dcb0bc857efd5d4ed87e142b4d4bfe6524e0e3e7db6d28491
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
