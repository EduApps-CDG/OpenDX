// OpenDX DRI stub generator SHA-256: 5c57b0dca36c025fbd650ce4849884626bd8ab8f961bd7ed2125497530760aee
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::xe::XeLpg
