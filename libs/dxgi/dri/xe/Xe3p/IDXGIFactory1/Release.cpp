// OpenDX DRI stub generator SHA-256: efad6ee27f500d780c35933c0a7d285e56a30b131b7e31e27e77e57755fa9ab3
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
