// OpenDX DRI stub generator SHA-256: 70830bb4ba1c791c4a55bd5c84bdc7906392a635bc42be517dfe9f97302f2fd8
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
