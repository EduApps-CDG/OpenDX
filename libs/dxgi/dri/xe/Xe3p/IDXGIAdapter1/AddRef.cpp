// OpenDX DRI stub generator SHA-256: 705c3f7137a17d9e87352f589953df7bbfe8aad2ccf895a8c14bc1d63414b75d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p
