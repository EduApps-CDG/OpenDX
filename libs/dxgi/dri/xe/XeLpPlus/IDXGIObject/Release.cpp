// OpenDX DRI stub generator SHA-256: 2f8d18d57b269e257d2dbf6e7775a830ee445ebc8952bb76f513366285dd813d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
