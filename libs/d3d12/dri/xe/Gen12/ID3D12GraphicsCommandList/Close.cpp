// OpenDX DRI stub generator SHA-256: e662073560ab9f0d7297184b5ff0915cc24b0d0dd935d844b55b46cd81cb57b2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::Close. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_Close(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
