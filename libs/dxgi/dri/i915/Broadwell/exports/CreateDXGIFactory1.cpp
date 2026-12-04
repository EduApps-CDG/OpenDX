// OpenDX DRI stub generator SHA-256: 13f56170fb4b1977bd25ebb63488ed1a67a79f62d233e0bd57c08218c03acef3
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::i915::Broadwell
