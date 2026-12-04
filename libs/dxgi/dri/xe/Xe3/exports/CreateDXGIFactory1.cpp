// OpenDX DRI stub generator SHA-256: b585b72a2cd25d4432883a79c1b123e491d1a43c71432544ba91efc4dfc04791
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::xe::Xe3
