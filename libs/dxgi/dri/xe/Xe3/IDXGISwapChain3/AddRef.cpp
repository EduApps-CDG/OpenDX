// OpenDX DRI stub generator SHA-256: ed6c215d7a963b81a21dedd9cbdf54e1dd4c3ce397b8e9aaa5c1318b1576d549
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
