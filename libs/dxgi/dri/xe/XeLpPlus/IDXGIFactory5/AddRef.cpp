// OpenDX DRI stub generator SHA-256: c87398652f280f7f77f245361896a7dd3a93ff8bc6d08d8ddccbc3d655c34f62
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
