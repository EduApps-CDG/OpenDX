// OpenDX DRI stub generator SHA-256: 4f57743867a53fc812d33102d312323804fae420ef94523422fb365903f87b68
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
