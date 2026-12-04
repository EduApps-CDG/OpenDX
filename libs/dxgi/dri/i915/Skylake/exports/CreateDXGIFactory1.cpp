// OpenDX DRI stub generator SHA-256: 4f0f11a7dcd0213ee8bd4473238f7cb425e52e9173309656c8637756840465e6
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::i915::Skylake
