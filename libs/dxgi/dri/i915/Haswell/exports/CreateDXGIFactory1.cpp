// OpenDX DRI stub generator SHA-256: 94418f6bbad9a20ca921778085749f409432d765711ee34b57ef4f5e46b9339d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::i915::Haswell
