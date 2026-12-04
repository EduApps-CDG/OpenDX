// OpenDX DRI stub generator SHA-256: d94d2de5447e4359e15b5a6cb67ec2c17f45021faa8aae6624b3c9365c8c2c67
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
