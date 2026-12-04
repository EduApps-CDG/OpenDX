// OpenDX DRI stub generator SHA-256: c18827335ff4d6913725ce4fb0c7315d6762b2cf9ddd0b511bbaa744936d112f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory1::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::EnumAdapters(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory1Stub::EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3
