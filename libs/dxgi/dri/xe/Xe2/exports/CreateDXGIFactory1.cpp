// OpenDX DRI stub generator SHA-256: ff0ac6f4d22795c8c5d0c7217d3b6bc790944bebc9893282eb7c007d58162ae3
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::xe::Xe2
