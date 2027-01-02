#pragma once
#include <cstdint>
#include <vector>

namespace shaders11 {
/** Assembles deterministic DXBC containers from the documented SM5 token format.
 * These fixtures exercise OpenDX's token decoder; they do not require HLSL tools.
 * The checksum is unused by the native decoder. No external compiler output is embedded.
 */
inline std::vector<uint32_t> container(std::vector<uint32_t> program) {
    program[1]=static_cast<uint32_t>(program.size());
    std::vector<uint32_t> words{0x43425844,0,0,0,0,1,static_cast<uint32_t>((11+program.size())*4),1,36,
                              0x52444853,static_cast<uint32_t>(program.size()*4)};
    words.insert(words.end(),program.begin(),program.end());
    return words;
}
/** VS transforms POSITION by four b0 rows and forwards TEXCOORD. */
inline const auto vertex=[] {
    std::vector<uint32_t> body{0x10050,0,
        0x04000059,0x00208e46,0,4,
        0x0300005f,0x00101072,0,0x0300005f,0x00101032,1,
        0x04000067,0x001020f2,0,1,0x03000065,0x00102032,1};
    for (uint32_t row=0;row<4;++row) {
        const uint32_t instruction[]{0x08000011,0x00102002|(1u<<(row+4)),0,0x00101e46,0,0x00208e46,0,row};
        body.insert(body.end(),std::begin(instruction),std::end(instruction));
    }
    const uint32_t tail[]{0x05000036,0x00102032,1,0x00101e46,1,0x0100003e};
    body.insert(body.end(),std::begin(tail),std::end(tail));
    return container(std::move(body));
}();
/** PS samples BGRA texture t0 through sampler s0 and writes color target zero. */
inline const auto pixel=container({0x50,0,
    0x04001858,0x00107001,0,0x5555,0x0300005a,0x00106000,0,
    0x03001062,0x00101032,1,0x03000065,0x001020f2,0,
    0x09000045,0x001020f2,0,0x00101046,1,0x00107e46,0,0x00106000,0,0x0100003e});
}
