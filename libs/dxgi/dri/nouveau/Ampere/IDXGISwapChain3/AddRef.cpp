// OpenDX DRI stub generator SHA-256: 08cb9d8e8f4aed637fc252d3f2dc7efee30f9cf698a50c043a7c2cc78c63f57a
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
