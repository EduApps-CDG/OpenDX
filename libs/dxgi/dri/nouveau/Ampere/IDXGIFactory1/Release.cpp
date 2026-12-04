// OpenDX DRI stub generator SHA-256: 9b313bdd8a96c2a5b9ecd8f851403875bd3d19c83c4f19e8c61fc6116c7ae448
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
