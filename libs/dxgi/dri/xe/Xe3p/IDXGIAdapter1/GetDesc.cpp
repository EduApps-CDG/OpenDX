// OpenDX DRI stub generator SHA-256: 70a5e2c2930ed89a24f8d088db8a62ca070a19c5ce217d0080f184ae2f1e5b93
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIAdapter1::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIAdapter1Stub::GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Xe3p
