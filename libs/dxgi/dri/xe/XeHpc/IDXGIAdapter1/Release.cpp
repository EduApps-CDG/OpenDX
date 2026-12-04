// OpenDX DRI stub generator SHA-256: 272801178c5c608423617ae9d6273dd0c0c6a4f03235971e2c3eb9c6359dffb2
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
