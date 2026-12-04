// OpenDX DRI stub generator SHA-256: 9f500147503b3b0b4bbf7527272f79b2bbaf1e42545badd6e19eb0ad95dd1e66
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory1::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetParent(::IDXGIFactory1& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory1Stub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpg
