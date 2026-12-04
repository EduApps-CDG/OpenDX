// OpenDX DRI stub generator SHA-256: 0d7fee1115796e3ba78e0eb7a29efc93538fe4618c1c085c6190a83d785a03ae
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
