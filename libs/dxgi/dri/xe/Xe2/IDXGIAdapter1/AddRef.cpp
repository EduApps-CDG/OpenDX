// OpenDX DRI stub generator SHA-256: 0f1354a045b7e14521f0d9854bb9d1cf981673a84922ccac004de81044e612d0
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
