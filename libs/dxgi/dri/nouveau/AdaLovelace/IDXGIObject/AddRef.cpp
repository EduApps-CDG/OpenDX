// OpenDX DRI stub generator SHA-256: 8ecaad964842a80213fd0a23fc4040e107539bf622b05d8c4fae135e496b464d
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
