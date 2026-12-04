// OpenDX DRI stub generator SHA-256: ab8e784bef7c03bcac6fd9ed8fd48fc35318dce098e9acf206dc9490927518ed
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
