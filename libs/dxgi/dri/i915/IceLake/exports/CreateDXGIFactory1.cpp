// OpenDX DRI stub generator SHA-256: b88210cc2fd7e323cbb57082538cd44fc128321e0f470504da08ed784de30a01
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::i915::IceLake
