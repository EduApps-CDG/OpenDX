// OpenDX DRI stub generator SHA-256: f1d52553406a3a5498456d33c1a34ab8392928cc1a78835570a8404ee63a7cfa
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
