// OpenDX DRI stub generator SHA-256: 1a9094390bd0ce2fb7d20551c0ec8f73f4bb12a4223b48954a18876a724379be
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::i915::Gen12
