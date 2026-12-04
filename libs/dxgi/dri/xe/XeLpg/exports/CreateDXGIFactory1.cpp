// OpenDX DRI stub generator SHA-256: 30c0d65fa633e592e4de2ae0ca06a020cb650b602bb74efc3636beb455c621e8
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::xe::XeLpg
