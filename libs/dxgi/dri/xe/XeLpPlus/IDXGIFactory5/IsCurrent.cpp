// OpenDX DRI stub generator SHA-256: f22ed2e760c045a526f0f23ab5d8337f54ba1d069625adbb051a3cae7c8281eb
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory5Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
