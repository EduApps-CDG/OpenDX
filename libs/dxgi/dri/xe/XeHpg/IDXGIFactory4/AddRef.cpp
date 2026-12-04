// OpenDX DRI stub generator SHA-256: c9bb2580e9d59b40c24c017178a771e8fc51231c1648ef416fb016a9df59eeda
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
