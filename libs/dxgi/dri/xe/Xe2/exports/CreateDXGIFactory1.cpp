// OpenDX DRI stub generator SHA-256: c5f5c18b0b0ea73a65193e29709de53a89c934f7e75faac46b8b5a46f4b9c71a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::xe::Xe2
