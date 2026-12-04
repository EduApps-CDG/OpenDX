// OpenDX DRI stub generator SHA-256: f2c20002ea7bed43e4a318897347fcc3cc1c3ab0ca25fcfca03723d072aa60f7
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
