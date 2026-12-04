// OpenDX DRI stub generator SHA-256: 286a49ca18cfdef7673cbe2c784637e0e942f56781d91cb55762c9a92ec54073
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
