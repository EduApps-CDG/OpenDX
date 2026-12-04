// OpenDX DRI stub generator SHA-256: b290affac5e19d74922ed4a3f1a6fe5c4f4e4fcc709238f435b1ed2ea5bb11b8
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
