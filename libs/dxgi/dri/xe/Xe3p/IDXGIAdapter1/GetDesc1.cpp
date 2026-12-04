// OpenDX DRI stub generator SHA-256: 9195d1dd7593b678fcdb1b62a17d02621a2c7a7604ac41e1ca80727d0c5c4bdd
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIAdapter1::GetDesc1 to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc1(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC1 * stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIAdapter1Stub::GetDesc1(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Xe3p
