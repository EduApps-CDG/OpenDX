// OpenDX DRI stub generator SHA-256: 0453716064e795929b510327c6560e783ce0859494487ebe67e6a0c9f868e33e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
