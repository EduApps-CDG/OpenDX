// OpenDX DRI stub generator SHA-256: 338c3da0b63951b31df8f1af8c24494ab7ee771fb4bc3e86816327b5a33303aa
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
