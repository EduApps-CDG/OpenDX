// OpenDX DRI stub generator SHA-256: 5c338782e180ae2bc6cb936c8e458f5c0d836191c6764d47951c6a765e5f549f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
