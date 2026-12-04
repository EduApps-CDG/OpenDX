// OpenDX DRI stub generator SHA-256: 7a70d8b21c654da0a154f8e6d6aad73d841f54de31493dd07af749611223069a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
