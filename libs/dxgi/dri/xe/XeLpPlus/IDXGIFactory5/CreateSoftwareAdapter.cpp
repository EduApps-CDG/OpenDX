// OpenDX DRI stub generator SHA-256: 62bbc43bb65160f2fed7127124f1e1125a62e39feaff051049706e923d17ac2d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory5::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSoftwareAdapter(::IDXGIFactory5& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory5Stub::CreateSoftwareAdapter(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
