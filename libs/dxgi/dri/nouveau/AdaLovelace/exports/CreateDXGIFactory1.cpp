// OpenDX DRI stub generator SHA-256: f5cafca0162a0c0fe2df91e6f886ee5ec60aa84193c222bf6e15155e5c8ba33d
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
