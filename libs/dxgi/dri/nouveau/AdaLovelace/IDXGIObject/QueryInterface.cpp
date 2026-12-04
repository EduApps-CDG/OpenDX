// OpenDX DRI stub generator SHA-256: 1904aa6cee103e8728c9f016a19b89ac92df2b52f4e7b8919e65c3898dfb401f
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIObject::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIObjectStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
