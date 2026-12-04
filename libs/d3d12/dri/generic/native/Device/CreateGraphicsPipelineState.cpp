#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements CreateGraphicsPipelineState on the original native object state. */
HRESULT Device::nativeCreateGraphicsPipelineState(const D3D12_GRAPHICS_PIPELINE_STATE_DESC* desc, REFIID iid, void** output) {
        // Clear the output even when shader decoding throws or rejects the pipeline.
        if (!output) return E_POINTER;
        *output = nullptr;
        auto* root = desc ? dynamic_cast<Root*>(desc->pRootSignature) : nullptr;
        // Accept the single-target, opaque, depth-tested textured pipeline.
        if (!root || root->owner != owner || !supportedLayout(desc->InputLayout) ||
            desc->NumRenderTargets != 1 || desc->RTVFormats[0] != DXGI_FORMAT_B8G8R8A8_UNORM ||
            desc->DSVFormat != DXGI_FORMAT_D24_UNORM_S8_UINT || desc->SampleDesc.Count != 1 || desc->SampleDesc.Quality ||
            desc->SampleMask != UINT_MAX || desc->PrimitiveTopologyType != D3D12_PRIMITIVE_TOPOLOGY_TYPE_TRIANGLE ||
            desc->RasterizerState.FillMode != D3D12_FILL_MODE_SOLID || desc->RasterizerState.CullMode != D3D12_CULL_MODE_NONE ||
            !desc->RasterizerState.DepthClipEnable || desc->RasterizerState.DepthBias ||
            desc->RasterizerState.DepthBiasClamp || desc->RasterizerState.SlopeScaledDepthBias ||
            desc->RasterizerState.MultisampleEnable || desc->RasterizerState.ForcedSampleCount ||
            desc->RasterizerState.ConservativeRaster ||
            !desc->DepthStencilState.DepthEnable || desc->DepthStencilState.StencilEnable ||
            desc->DepthStencilState.DepthFunc != D3D12_COMPARISON_FUNC_LESS_EQUAL ||
            desc->DepthStencilState.DepthWriteMask != D3D12_DEPTH_WRITE_MASK_ALL ||
            desc->BlendState.AlphaToCoverageEnable || desc->BlendState.RenderTarget[0].BlendEnable ||
            desc->BlendState.RenderTarget[0].LogicOpEnable ||
            desc->BlendState.RenderTarget[0].RenderTargetWriteMask != D3D12_COLOR_WRITE_ENABLE_ALL) return E_NOTIMPL;
        try {
            shader::Program program;
            // Validate the bytecode using the selected generation's compiler class.
            if (!owner->compiler.prepare({desc->VS.pShaderBytecode, desc->VS.BytecodeLength},
                                         {desc->PS.pShaderBytecode, desc->PS.BytecodeLength}, program)) {
                return E_NOTIMPL;
            }
            return create<Pipeline>(iid, output, *root, std::move(program));
        } catch (const std::bad_alloc&) {
            return E_OUTOFMEMORY;
        }
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Prepares the decoded vertex program and the supported pixel pipeline. */
HRESULT Device::CreateGraphicsPipelineState(const D3D12_GRAPHICS_PIPELINE_STATE_DESC* desc,
                                                REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, CreateGraphicsPipelineState, desc, iid, output);
    }

} // namespace odx::dri::d3d12::native
