// OpenDX DRI stub generator SHA-256: 70bd2c79784070b2ca9f5209c8b1fa9b396e88aab566955e9359eee8b7f3bdbc
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGISwapChain3::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::Present(::odx::dri::NativeCall<HRESULT> native, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGISwapChain3Stub::Present(native, syncInterval, flags);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
