// OpenDX DRI stub generator SHA-256: 02f636e10071b1030faff5548991d88bab4bbe4bcd4ffbde4ce803ded9110746
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
