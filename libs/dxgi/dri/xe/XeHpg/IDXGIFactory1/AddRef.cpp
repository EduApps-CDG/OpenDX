// OpenDX DRI stub generator SHA-256: e419dc64b2b91dbe70bd3b9abc9c25d7e1340c91fb5837422614c8b532da37b3
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
