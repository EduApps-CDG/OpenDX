// OpenDX DRI stub generator SHA-256: bcb3f9807d6f326ba1db86a28456ccc43c4cf93be02a371e78171e0eaf0df129
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3
