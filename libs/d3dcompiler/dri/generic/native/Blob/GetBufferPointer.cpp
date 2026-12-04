#include "../detail/compiler.hpp"

namespace odx::dri::d3dcompiler::native {

/** Implements GetBufferPointer on the original native object state. */
LPVOID Blob::nativeGetBufferPointer() { return data.get(); }

} // namespace odx::dri::d3dcompiler::native

namespace odx::dri::d3dcompiler::native {

/** Borrows the memory owned by this blob. */
LPVOID WINAPI Blob::GetBufferPointer() {
        return ODX_DRI_CALL(*driOperations, GetBufferPointer);
    }

} // namespace odx::dri::d3dcompiler::native
