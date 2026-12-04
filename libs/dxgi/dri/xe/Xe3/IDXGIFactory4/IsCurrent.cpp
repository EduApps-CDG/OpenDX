// OpenDX DRI stub generator SHA-256: a7983c8ecaa7faadc31ea75a1a79d7d935be05e1c157b2282e3adbdeeb1b11a6
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory4Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
