// OpenDX DRI stub generator SHA-256: cc8b1f4b4241bf8dc739a6bed36d857946ce40f31010310595cc098e51a1f3e7
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
