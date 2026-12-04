// OpenDX DRI stub generator SHA-256: 52a83050748c6173391ceb4929af8de8660c5bb1f5410d68391da9303cd35314
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
