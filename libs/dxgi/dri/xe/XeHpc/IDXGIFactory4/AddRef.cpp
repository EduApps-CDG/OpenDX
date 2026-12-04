// OpenDX DRI stub generator SHA-256: 727c4679ea7167d5c64e968c2e8b18491dd2a6500f3a2d0a5950d623902293ca
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
