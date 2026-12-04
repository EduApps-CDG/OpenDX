#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Copies one padded BGRA8 upload into the texture revision consumed by Xe. */
HRESULT Queue::execute(const Upload& command) {
        auto& tex = command.destination->texture;
        const auto& layout = command.layout.Footprint;
        const auto start = command.layout.Offset;
        const auto& source = command.source->bytes;
        const UINT64 row = UINT64(layout.Width) * 4;
        const UINT64 extent = layout.Height ? UINT64(layout.RowPitch) * (layout.Height - 1) + row : 0;
        // Validate stride, bounds, resource states and formats before copying.
        if (tex.pixels.empty() || command.source->state != D3D12_RESOURCE_STATE_GENERIC_READ ||
            command.destination->state != D3D12_RESOURCE_STATE_COPY_DEST ||
            layout.Format != DXGI_FORMAT_B8G8R8A8_UNORM || layout.Depth != 1 ||
            layout.Width != tex.width || layout.Height != tex.height ||
            layout.RowPitch < row || layout.RowPitch % 256 || start % 512 ||
            start > source.size() || extent > source.size() - start) return E_INVALIDARG;
        // Upload rows may be padded while the sampler expects tightly packed source pixels.
        for (UINT y = 0; y < tex.height; ++y) {
            std::memcpy(tex.pixels.data() + size_t(y) * tex.width,
                        source.data() + start + size_t(y) * layout.RowPitch, row);
        }
        ++tex.revision;
        return S_OK;
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Applies a resource transition and submits a completed rendering pass to Xe. */
HRESULT Queue::execute(const Barrier& command) {
        auto& resource = *command.resource;
        // States are checked at execution, after earlier submitted transitions.
        if (resource.state != command.before) return E_INVALIDARG;
        HRESULT result = S_OK;
        // Returning a color buffer to PRESENT closes the Xe render batch.
        if (resource.target) {
            // A queue cannot render into a different queue's swap-chain storage.
            if (resource.target != bound.lock() || !resource.currentBuffer()) return E_INVALIDARG;
            // The tracked swap-chain states are PRESENT and RENDER_TARGET.
            if (command.before == D3D12_RESOURCE_STATE_RENDER_TARGET && command.after == D3D12_RESOURCE_STATE_PRESENT) {
                result = resource.target->submit();
                // Capture the real queued frame, independently of the later DXGI Present.
                if (SUCCEEDED(result)) latest = {resource.target, resource.target->submitted()};
            } else if (command.before != D3D12_RESOURCE_STATE_PRESENT ||
                       command.after != D3D12_RESOURCE_STATE_RENDER_TARGET) {
                return E_INVALIDARG;
            }
        } else if (command.before != D3D12_RESOURCE_STATE_COPY_DEST ||
                   command.after != D3D12_RESOURCE_STATE_PIXEL_SHADER_RESOURCE ||
                   resource.desc.Format != DXGI_FORMAT_B8G8R8A8_UNORM) {
            return E_INVALIDARG;
        }
        // A failed submission leaves the resource in its last valid state.
        if (SUCCEEDED(result)) resource.state = command.after;
        return result;
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Records one or both attachment clears on the selected target. */
HRESULT Queue::execute(const Clear& command) {
        auto target = bound.lock();
        // Require matching current frame attachments before calling the DRM encoder.
        if (!target || command.color->target != target || !command.color->currentBuffer() ||
            command.color->state != D3D12_RESOURCE_STATE_RENDER_TARGET ||
            (command.clearDepth && (!command.depth || command.depth->state != D3D12_RESOURCE_STATE_DEPTH_WRITE ||
            command.color->desc.Width != command.depth->desc.Width ||
            command.color->desc.Height != command.depth->desc.Height))) return E_INVALIDARG;
        return target->clear(command.clearColor, command.clearDepth, command.pixel, command.z);
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Executes the vertex stage and records textured Xe triangles. */
HRESULT Queue::execute(const Draw& command) {
        return command.color->target == bound.lock() && command.color->currentBuffer()
            ? drawTriangles(*owner, command) : E_INVALIDARG;
    }

} // namespace odx::dri::d3d12::native
