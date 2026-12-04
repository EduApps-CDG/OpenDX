// OpenDX DRI stub generator SHA-256: c44005d5f168ef6b144ba1d47834880ea7dbbad8bbc9280f5279ee228af0b007
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
