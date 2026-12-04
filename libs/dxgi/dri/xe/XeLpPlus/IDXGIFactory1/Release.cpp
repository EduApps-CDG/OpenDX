// OpenDX DRI stub generator SHA-256: cb1c4e4a2e68687df7d54c4598e8fbf1a2f8745be822528fae88694e2fd31203
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
