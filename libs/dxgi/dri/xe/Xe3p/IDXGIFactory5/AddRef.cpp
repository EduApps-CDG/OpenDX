// OpenDX DRI stub generator SHA-256: 6412860342d9e863a33445e93da7134db0e732a42b75898438b00dd8a4d552ff
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
