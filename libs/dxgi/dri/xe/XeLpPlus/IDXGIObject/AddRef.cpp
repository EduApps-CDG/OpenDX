// OpenDX DRI stub generator SHA-256: 45c24cdea3f4caaaf47f88e59b8be021b8c30f6bc7ed896a58db11dccd70308f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
