// OpenDX DRI stub generator SHA-256: c6a605f016eacce2ccac3a8e61f7657c8f11fedea56a0ef9fcc1c17532ec56d6
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
