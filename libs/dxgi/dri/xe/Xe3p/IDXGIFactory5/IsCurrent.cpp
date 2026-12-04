// OpenDX DRI stub generator SHA-256: b803086e3e4fa54a037a2fa23698eac0767785507d36e89bd631b0c3af3e4ef9
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory5Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
