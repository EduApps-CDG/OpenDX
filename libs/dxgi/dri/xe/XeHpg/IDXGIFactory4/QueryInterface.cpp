// OpenDX DRI stub generator SHA-256: fc960105d01f208fc70f6c3e815b00fef055e9e1135a6d16b69ec7fb6670c6bd
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory4::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::QueryInterface(::IDXGIFactory4& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory4Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpg
