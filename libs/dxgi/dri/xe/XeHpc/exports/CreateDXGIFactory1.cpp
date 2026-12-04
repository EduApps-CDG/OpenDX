// OpenDX DRI stub generator SHA-256: f2a92568e9fa5a50634471b54736e7bbe47f850851427b113c01cc1371b9dc4e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::xe::XeHpc
