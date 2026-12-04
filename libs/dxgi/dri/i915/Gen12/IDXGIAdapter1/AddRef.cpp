// OpenDX DRI stub generator SHA-256: a1f7bc978fde02e8c93b4244e2d3fd09d11bc63ebe9ad1bd1cb9beeaeef77105
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Gen12
