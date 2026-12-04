// OpenDX DRI stub generator SHA-256: 13e26d53580795715bbe18980d0dd8f34dbdee894ddaf657343692a528463e7a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
