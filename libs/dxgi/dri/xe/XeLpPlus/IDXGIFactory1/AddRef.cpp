// OpenDX DRI stub generator SHA-256: f0ab37f07fc876e20bd393aadfcfbb7a5cfa1db2c65305e4383575982acc9130
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
