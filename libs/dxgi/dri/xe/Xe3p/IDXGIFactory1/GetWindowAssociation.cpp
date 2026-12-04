// OpenDX DRI stub generator SHA-256: 1e4fd5007e8245281cea45da1fbc01c90e42d217c1374c9bbaf3ed3b72d0a063
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory1::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory1Stub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Xe3p
