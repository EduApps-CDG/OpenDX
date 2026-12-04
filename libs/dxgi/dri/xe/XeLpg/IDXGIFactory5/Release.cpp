// OpenDX DRI stub generator SHA-256: 2cda9534d25c6ed57802d700cd5d2133cfd7e8a3c24464c2811507e6fed05a45
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
