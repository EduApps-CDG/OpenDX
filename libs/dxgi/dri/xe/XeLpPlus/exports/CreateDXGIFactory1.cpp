// OpenDX DRI stub generator SHA-256: 33945367df7f6a0e820b03fda54b5c4ff05694881863612b2b9eb5f168ba5460
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
