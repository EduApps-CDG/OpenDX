type Binding = { receiver?: string; receiverCast?: "dynamic"; methods: readonly string[] };

// Roots with an existing native implementation call these methods directly.
const nativeBindings: Record<string, Record<string, Binding>> = {
    d3d11: {
        ID3D11BlendState: { receiver: "Interface<::ID3D11BlendState>", methods: ["QueryInterface", "AddRef", "Release", "GetDevice", "GetDesc"] },
        ID3D11Buffer: { receiver: "Interface<::ID3D11Buffer>", methods: ["QueryInterface", "AddRef", "Release", "GetDevice", "GetType", "GetDesc"] },
        ID3D11DepthStencilState: { receiver: "Interface<::ID3D11DepthStencilState>", methods: ["QueryInterface", "AddRef", "Release", "GetDevice", "GetDesc"] },
        ID3D11DepthStencilView: { receiver: "Interface<::ID3D11DepthStencilView>", methods: ["QueryInterface", "AddRef", "Release", "GetDevice", "GetResource", "GetDesc"] },
        ID3D11Device: { receiver: "Interface<::ID3D11Device>", methods: ["QueryInterface", "AddRef", "Release", "CreateBuffer", "CreateTexture2D", "CreateShaderResourceView", "CreateRenderTargetView", "CreateDepthStencilView", "CreateInputLayout", "CreateVertexShader", "CreatePixelShader", "CreateBlendState", "CreateDepthStencilState", "CreateRasterizerState", "CreateSamplerState", "GetFeatureLevel", "GetCreationFlags", "GetDeviceRemovedReason", "GetImmediateContext"] },
        ID3D11DeviceChild: { receiver: "NativeOps", receiverCast: "dynamic", methods: ["QueryInterface", "AddRef", "Release", "GetDevice"] },
        ID3D11DeviceContext: { receiver: "Interface<::ID3D11DeviceContext>", methods: ["QueryInterface", "AddRef", "Release", "GetDevice", "VSSetConstantBuffers", "PSSetShaderResources", "PSSetShader", "PSSetSamplers", "VSSetShader", "Draw", "Map", "Unmap", "IASetInputLayout", "IASetVertexBuffers", "DrawInstanced", "IASetPrimitiveTopology", "OMSetRenderTargets", "OMSetBlendState", "OMSetDepthStencilState", "RSSetState", "RSSetViewports", "RSSetScissorRects", "UpdateSubresource", "ClearRenderTargetView", "ClearDepthStencilView", "ClearState", "Flush", "GetType", "GetContextFlags"] },
        ID3D11InputLayout: { receiver: "Interface<::ID3D11InputLayout>", methods: ["QueryInterface", "AddRef", "Release", "GetDevice"] },
        ID3D11PixelShader: { receiver: "Interface<::ID3D11PixelShader>", methods: ["QueryInterface", "AddRef", "Release", "GetDevice"] },
        ID3D11RasterizerState: { receiver: "Interface<::ID3D11RasterizerState>", methods: ["QueryInterface", "AddRef", "Release", "GetDevice", "GetDesc"] },
        ID3D11RenderTargetView: { receiver: "Interface<::ID3D11RenderTargetView>", methods: ["QueryInterface", "AddRef", "Release", "GetDevice", "GetResource", "GetDesc"] },
        ID3D11Resource: { receiver: "NativeOps", receiverCast: "dynamic", methods: ["QueryInterface", "AddRef", "Release", "GetDevice", "GetType"] },
        ID3D11SamplerState: { receiver: "Interface<::ID3D11SamplerState>", methods: ["QueryInterface", "AddRef", "Release", "GetDevice", "GetDesc"] },
        ID3D11ShaderResourceView: { receiver: "Interface<::ID3D11ShaderResourceView>", methods: ["QueryInterface", "AddRef", "Release", "GetDevice", "GetResource", "GetDesc"] },
        ID3D11Texture2D: { receiver: "Interface<::ID3D11Texture2D>", methods: ["QueryInterface", "AddRef", "Release", "GetDevice", "GetType", "GetDesc"] },
        ID3D11VertexShader: { receiver: "Interface<::ID3D11VertexShader>", methods: ["QueryInterface", "AddRef", "Release", "GetDevice"] },
        ID3D11View: { receiver: "NativeOps", receiverCast: "dynamic", methods: ["QueryInterface", "AddRef", "Release", "GetDevice", "GetResource"] },
        exports: { methods: ["D3D11CreateDevice"] },
    },

    d3d12: {
        ID3D12CommandAllocator: { receiver: "Allocator", methods: ["AddRef", "QueryInterface", "Release", "Reset"] },
        ID3D12CommandList: { receiver: "List", methods: ["AddRef", "QueryInterface", "Release"] },
        ID3D12CommandQueue: { receiver: "Queue", methods: ["AddRef", "ExecuteCommandLists", "QueryInterface", "Release", "Signal"] },
        ID3D12DescriptorHeap: { receiver: "Heap", methods: [
            "AddRef", "GetCPUDescriptorHandleForHeapStart", "GetGPUDescriptorHandleForHeapStart", "QueryInterface",
            "Release",
        ] },
        ID3D12Device: { receiver: "Device", methods: [
            "AddRef", "CreateCommandAllocator", "CreateCommandList", "CreateCommandQueue",
            "CreateCommittedResource", "CreateDepthStencilView", "CreateDescriptorHeap", "CreateFence",
            "CreateGraphicsPipelineState", "CreateRenderTargetView", "CreateRootSignature",
            "CreateShaderResourceView", "GetCopyableFootprints", "GetDescriptorHandleIncrementSize",
            "GetDeviceRemovedReason", "QueryInterface", "Release",
        ] },
        ID3D12Fence: { receiver: "Fence", methods: ["AddRef", "GetCompletedValue", "QueryInterface", "Release", "SetEventOnCompletion"] },
        ID3D12GraphicsCommandList: { receiver: "List", methods: [
            "AddRef", "ClearDepthStencilView", "ClearRenderTargetView", "Close", "CopyTextureRegion",
            "DrawInstanced", "IASetPrimitiveTopology", "IASetVertexBuffers", "OMSetRenderTargets", "QueryInterface",
            "RSSetScissorRects", "RSSetViewports", "Release", "Reset", "ResourceBarrier", "SetDescriptorHeaps",
            "SetGraphicsRoot32BitConstants", "SetGraphicsRootDescriptorTable", "SetGraphicsRootSignature",
        ] },
        ID3D12PipelineState: { receiver: "Pipeline", methods: ["AddRef", "QueryInterface", "Release"] },
        ID3D12Resource: { receiver: "Resource", methods: ["AddRef", "GetGPUVirtualAddress", "Map", "QueryInterface", "Release", "Unmap"] },
        ID3D12RootSignature: { receiver: "Root", methods: ["AddRef", "QueryInterface", "Release"] },
        exports: { methods: ["D3D12CreateDevice", "D3D12SerializeRootSignature"] },
    },
    d3d9: {
        IDirect3D9: { receiver: "::IDirect3D9", methods: ["AddRef", "CreateDevice", "GetDeviceCaps", "QueryInterface", "Release"] },
        IDirect3DBaseTexture9: { receiver: "::IDirect3DBaseTexture9", methods: ["AddRef", "Release"] },
        IDirect3DDevice9: { receiver: "::IDirect3DDevice9", methods: [
            "AddRef", "BeginScene", "Clear", "CreateTexture", "DrawPrimitiveUP", "EndScene", "Present", "Release",
            "Reset", "SetFVF", "SetRenderState", "SetSamplerState", "SetTexture", "SetTextureStageState",
            "SetTransform", "TestCooperativeLevel", "GetDeviceCaps",
        ] },
        IDirect3DTexture9: { receiver: "::IDirect3DTexture9", methods: ["AddRef", "LockRect", "Release", "UnlockRect"] },
        exports: { methods: ["Direct3DCreate9"] },
    },
    d3dcompiler: {
        ID3D10Blob: { receiver: "Blob", methods: ["AddRef", "GetBufferPointer", "GetBufferSize", "QueryInterface", "Release"] },
        exports: { methods: ["D3DCompile", "D3DCreateBlob"] },
    },
    dxgi: {
        IDXGIAdapter: { receiver: "Adapter", methods: ["AddRef", "GetDesc", "GetParent", "QueryInterface", "Release"] },
        IDXGIAdapter1: { receiver: "Adapter", methods: ["AddRef", "GetDesc", "GetDesc1", "GetParent", "QueryInterface", "Release"] },
        IDXGIFactory: { receiver: "Factory", methods: [
            "AddRef", "EnumAdapters", "GetParent", "GetWindowAssociation", "MakeWindowAssociation",
            "QueryInterface", "Release",
        ] },
        IDXGIFactory1: { receiver: "Factory", methods: [
            "AddRef", "EnumAdapters", "EnumAdapters1", "GetParent", "GetWindowAssociation", "IsCurrent",
            "MakeWindowAssociation", "QueryInterface", "Release",
        ] },
        IDXGIFactory4: { receiver: "Factory", methods: [
            "AddRef", "CreateSwapChainForHwnd", "EnumAdapters", "EnumAdapters1", "GetParent",
            "GetWindowAssociation", "IsCurrent", "MakeWindowAssociation", "QueryInterface", "Release",
        ] },
        IDXGIFactory5: { receiver: "Factory", methods: [
            "AddRef", "CheckFeatureSupport", "CreateSwapChainForHwnd", "EnumAdapters", "EnumAdapters1", "GetParent",
            "GetWindowAssociation", "IsCurrent", "MakeWindowAssociation", "QueryInterface", "Release",
        ] },
        IDXGIObject: { methods: ["AddRef", "GetParent", "QueryInterface", "Release"] },
        IDXGISwapChain1: { receiver: "FlipChain", methods: ["AddRef", "GetBuffer", "Present", "QueryInterface", "Release", "ResizeBuffers"] },
        IDXGISwapChain3: { receiver: "FlipChain", methods: [
            "AddRef", "GetBuffer", "GetCurrentBackBufferIndex", "Present", "QueryInterface", "Release",
            "ResizeBuffers",
        ] },
        exports: { methods: ["CreateDXGIFactory1"] },
    },
};

export default nativeBindings;
