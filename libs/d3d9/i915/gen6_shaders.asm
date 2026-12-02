// Assemble with intel-gen4asm -g 6. The two entry points are copied separately
// into 64-byte-aligned instruction slots. The Gen6 WM setup starts at g6.
// g2/g4 contain the perspective pixel barycentrics of the two SIMD8 halves.
diffuse:
pln (8) m2<1>F g6.0<0,1,0>F g2<8,8,1>F { align1 };
pln (8) m3<1>F g6.0<0,1,0>F g4<8,8,1>F { align1 };
pln (8) m4<1>F g6.16<0,1,0>F g2<8,8,1>F { align1 };
pln (8) m5<1>F g6.16<0,1,0>F g4<8,8,1>F { align1 };
pln (8) m6<1>F g7.0<0,1,0>F g2<8,8,1>F { align1 };
pln (8) m7<1>F g7.0<0,1,0>F g4<8,8,1>F { align1 };
mov (16) m8<1>F 1.0F { align1 };
// Headerless SIMD16 write to binding zero, last render target, EOT.
send (16) acc0<1>UW m2 0x25 268537856D { align1 };

textured:
pln (8) m2<1>F g6.0<0,1,0>F g2<8,8,1>F { align1 };
pln (8) m3<1>F g6.0<0,1,0>F g4<8,8,1>F { align1 };
pln (8) m4<1>F g6.16<0,1,0>F g2<8,8,1>F { align1 };
pln (8) m5<1>F g6.16<0,1,0>F g4<8,8,1>F { align1 };
// Sampler zero, binding table entry one. The header requests all RGBA channels.
mov (1) g0.8<1>UD 0UD { align1 mask_disable };
mov (8) m1<1>UD g0<8,8,1>UD { align1 };
send (16) g14<1>UW m1 0x02 176816129D { align1 };
// Copy each SIMD16 sampler result (two GRFs per channel) into the RT payload.
mov (16) m2<1>F g14<8,8,1>F { align1 };
mov (16) m4<1>F g16<8,8,1>F { align1 };
mov (16) m6<1>F g18<8,8,1>F { align1 };
mov (16) m8<1>F g20<8,8,1>F { align1 };
send (16) acc0<1>UW m2 0x25 268537856D { align1 };
