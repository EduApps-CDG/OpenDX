// OpenDX DRI stub generator SHA-256: edd954ec44c839901d281dbcd94d0baa2aacc3a3912821e09593d664107f8c63
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
