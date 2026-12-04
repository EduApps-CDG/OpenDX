#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements CreateCommittedResource on the original native object state. */
HRESULT Device::nativeCreateCommittedResource(const D3D12_HEAP_PROPERTIES* heap, D3D12_HEAP_FLAGS flags, const D3D12_RESOURCE_DESC* desc, D3D12_RESOURCE_STATES state, const D3D12_CLEAR_VALUE* value, REFIID iid, void** output) {
        // Limit allocations to supported heaps, subresources and sample counts.
        if (!heap || flags || !desc || !desc->Width || !desc->Height || desc->MipLevels != 1 ||
            desc->DepthOrArraySize != 1 || desc->SampleDesc.Count != 1 || desc->SampleDesc.Quality) return reject(output);
        const bool upload = desc->Dimension == D3D12_RESOURCE_DIMENSION_BUFFER && heap->Type == D3D12_HEAP_TYPE_UPLOAD &&
            state == D3D12_RESOURCE_STATE_GENERIC_READ && desc->Layout == D3D12_TEXTURE_LAYOUT_ROW_MAJOR &&
            desc->Format == DXGI_FORMAT_UNKNOWN && desc->Height == 1 && desc->Width <= 64u * 1024u * 1024u &&
            !desc->Flags && !value;
        const bool texture = desc->Dimension == D3D12_RESOURCE_DIMENSION_TEXTURE2D &&
            heap->Type == D3D12_HEAP_TYPE_DEFAULT && desc->Layout == D3D12_TEXTURE_LAYOUT_UNKNOWN;
        const bool sample = texture && desc->Format == DXGI_FORMAT_B8G8R8A8_UNORM &&
            state == D3D12_RESOURCE_STATE_COPY_DEST && !desc->Flags && !value &&
            desc->Width <= maxTextureEdge && desc->Height <= maxTextureEdge;
        const bool depth = texture && desc->Format == DXGI_FORMAT_D24_UNORM_S8_UINT &&
            state == D3D12_RESOURCE_STATE_DEPTH_WRITE && desc->Flags == D3D12_RESOURCE_FLAG_ALLOW_DEPTH_STENCIL &&
            desc->Width <= 16384 && desc->Height <= 16384 && (!value || value->Format == desc->Format);
        // Backbuffers are created only by the DXGI swap chain.
        if (!upload && !sample && !depth) return reject(output);
        return create<Resource>(iid, output, owner, *desc, state);
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Creates an upload buffer, a single BGRA texture or a D24 depth resource. */
HRESULT Device::CreateCommittedResource(const D3D12_HEAP_PROPERTIES* heap, D3D12_HEAP_FLAGS flags,
        const D3D12_RESOURCE_DESC* desc, D3D12_RESOURCE_STATES state, const D3D12_CLEAR_VALUE* value,
        REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, CreateCommittedResource, heap, flags, desc, state, value, iid, output);
    }

} // namespace odx::dri::d3d12::native
