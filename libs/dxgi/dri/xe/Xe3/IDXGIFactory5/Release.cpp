// OpenDX DRI stub generator SHA-256: e2fb8f953e5fec82314cc1f28ba28d019dcc4fe4135ed974c6cd4e45da1b6789
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
