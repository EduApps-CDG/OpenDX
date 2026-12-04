// OpenDX DRI stub generator SHA-256: 8e429de296fd2b0a36bcb2af00932f27b477311816cae0f94a9b28c4b2a3528d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::xe::XeHpg
