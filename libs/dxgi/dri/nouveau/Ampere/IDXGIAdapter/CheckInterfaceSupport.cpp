// OpenDX DRI stub generator SHA-256: c0b061e1692ca09ec14afad763811bf99d0ecc3333458df3a261d306d7ef6e22
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIAdapter::CheckInterfaceSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::CheckInterfaceSupport(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIAdapterStub::CheckInterfaceSupport(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
