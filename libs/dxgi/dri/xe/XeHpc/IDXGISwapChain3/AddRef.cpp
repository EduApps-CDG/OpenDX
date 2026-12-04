// OpenDX DRI stub generator SHA-256: da0d7d9534d70d1a34fc56582bb471f8f8eb83d4cced91cf38eb39adebf7ff5d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
