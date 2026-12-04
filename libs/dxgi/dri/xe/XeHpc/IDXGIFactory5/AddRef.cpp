// OpenDX DRI stub generator SHA-256: f05da55a2d4208721981ab3bbfaaf2c9bea0c98ded709f569d69e53544582ebd
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
