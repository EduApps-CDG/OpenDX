// OpenDX DRI stub generator SHA-256: adf27fba6229f9c6dfd5bc33cdec4e8817e1b60fe408590815555d14a6cdf0c1
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
