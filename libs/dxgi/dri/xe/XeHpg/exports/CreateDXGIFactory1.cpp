// OpenDX DRI stub generator SHA-256: e92ed03f35b00915bd342ffcd1d4fe04d775832d2b4c2ad22950f19ff0973463
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::xe::XeHpg
