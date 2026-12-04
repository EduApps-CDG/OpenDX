// OpenDX DRI stub generator SHA-256: 43e09244b062e397ad56570cc49eb34c46dfb2f35773b724c8f124655c79e493
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
