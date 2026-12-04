// OpenDX DRI stub generator SHA-256: ccd102571cd2dced2593e263f7fc56047112b595a40758aa421a1c0bd96a3805
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
