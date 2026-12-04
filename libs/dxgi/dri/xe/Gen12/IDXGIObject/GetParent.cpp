// OpenDX DRI stub generator SHA-256: a6b20027d233de57fd7169226bdc4011d1e82e5a20e58c298dfb567849b622e3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIObject::GetParent. */
HRESULT WINAPI IDXGIObjectStub::GetParent(::IDXGIObject& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIObject_GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Gen12
