// OpenDX DRI stub generator SHA-256: 31b6be0bf8035ed6aceebbc73778b55f12add329d08a03e823b0f21a223c8c03
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::i915::Skylake
