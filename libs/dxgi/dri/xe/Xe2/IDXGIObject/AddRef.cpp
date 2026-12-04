// OpenDX DRI stub generator SHA-256: 5664318179ebdd947cceeda0213be8d64fb750b14a72eaf4c89cd8115f6a75f9
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2
