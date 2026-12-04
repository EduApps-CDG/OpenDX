// OpenDX DRI stub generator SHA-256: aa9326c8ff68b21491de51f2c3224e51d60c7d3b1020715e2c0fbef7d3131eae
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
