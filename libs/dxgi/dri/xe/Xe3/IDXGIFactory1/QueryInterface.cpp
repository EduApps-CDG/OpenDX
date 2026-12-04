// OpenDX DRI stub generator SHA-256: afb3fafe9518a0b0a0f2b55aa89a17e1819fbc479a83c06bc85a52191e85a41f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory1::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::QueryInterface(::IDXGIFactory1& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory1Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3
