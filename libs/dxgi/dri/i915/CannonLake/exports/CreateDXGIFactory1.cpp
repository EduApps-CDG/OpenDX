// OpenDX DRI stub generator SHA-256: 7158d8205ab3e64f4d724966fe3cbec8145b78acb86912ad35c9e311d07909e7
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::i915::CannonLake
