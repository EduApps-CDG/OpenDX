// The CPU supplies the same row-vector world, view and projection as the D3D9 sample.
cbuffer Transform : register(b0) {
    row_major float4x4 modelViewProjection;
};

Texture2D<float4> logoAtlas : register(t0);
SamplerState linearClamp : register(s0);

struct VertexOutput {
    float4 position : SV_Position;
    float2 uv : TEXCOORD0;
};

// Transforms object-space vertices and hands the UVs to the rasterizer.
VertexOutput vertexMain(float3 position : POSITION, float2 uv : TEXCOORD0) {
    VertexOutput output;
    output.position = mul(float4(position, 1.0), modelViewProjection);
    output.uv = uv;
    return output;
}

// Samples the PNG atlas with hardware perspective correction and bilinear filtering.
float4 pixelMain(VertexOutput input) : SV_Target0 {
    return logoAtlas.Sample(linearClamp, input.uv);
}
