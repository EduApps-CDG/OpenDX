// OpenDX DRI stub generator SHA-256: 7c4dcca440a11f8d74687877100139409d83d7b20a4f7658bdb33e5c9f1e5bd4
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
