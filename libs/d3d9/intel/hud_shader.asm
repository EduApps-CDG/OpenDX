// Xe-LP SIMD16 HUD shader. Assemble with IGA -p=12p1 -a -Xauto-deps.
// Sample single-channel glyph coverage and apply it to interpolated vertex alpha.
(W) mad (8|M0) acc0.0<1>:nf r6.3<0;0>:f r2.0<8;1>:f r6.0<0>:f
(W) mad (8|M0) r32.0<1>:f acc0.0<8;1>:nf r3.0<8;1>:f r6.1<0>:f
(W) mad (8|M8) acc0.0<1>:nf r6.3<0;0>:f r4.0<8;1>:f r6.0<0>:f
(W) mad (8|M8) r33.0<1>:f acc0.0<8;1>:nf r5.0<8;1>:f r6.1<0>:f
(W) mad (8|M0) acc0.0<1>:nf r6.7<0;0>:f r2.0<8;1>:f r6.4<0>:f
(W) mad (8|M0) r34.0<1>:f acc0.0<8;1>:nf r3.0<8;1>:f r6.5<0>:f
(W) mad (8|M8) acc0.0<1>:nf r6.7<0;0>:f r4.0<8;1>:f r6.4<0>:f
(W) mad (8|M8) r35.0<1>:f acc0.0<8;1>:nf r5.0<8;1>:f r6.5<0>:f
(W) send.smpl (16|M0) r50 r32 null 0x0 0x08840001
(W) mad (8|M0) acc0.0<1>:nf r8.3<0;0>:f r2.0<8;1>:f r8.0<0>:f
(W) mad (8|M0) r113.0<1>:f acc0.0<8;1>:nf r3.0<8;1>:f r8.1<0>:f
(W) mad (8|M8) acc0.0<1>:nf r8.3<0;0>:f r4.0<8;1>:f r8.0<0>:f
(W) mad (8|M8) r114.0<1>:f acc0.0<8;1>:nf r5.0<8;1>:f r8.1<0>:f
(W) mad (8|M0) acc0.0<1>:nf r8.7<0;0>:f r2.0<8;1>:f r8.4<0>:f
(W) mad (8|M0) r115.0<1>:f acc0.0<8;1>:nf r3.0<8;1>:f r8.5<0>:f
(W) mad (8|M8) acc0.0<1>:nf r8.7<0;0>:f r4.0<8;1>:f r8.4<0>:f
(W) mad (8|M8) r116.0<1>:f acc0.0<8;1>:nf r5.0<8;1>:f r8.5<0>:f
(W) mad (8|M0) acc0.0<1>:nf r9.3<0;0>:f r2.0<8;1>:f r9.0<0>:f
(W) mad (8|M0) r117.0<1>:f acc0.0<8;1>:nf r3.0<8;1>:f r9.1<0>:f
(W) mad (8|M8) acc0.0<1>:nf r9.3<0;0>:f r4.0<8;1>:f r9.0<0>:f
(W) mad (8|M8) r118.0<1>:f acc0.0<8;1>:nf r5.0<8;1>:f r9.1<0>:f
(W) mad (8|M0) acc0.0<1>:nf r9.7<0;0>:f r2.0<8;1>:f r9.4<0>:f
(W) mad (8|M0) r119.0<1>:f acc0.0<8;1>:nf r3.0<8;1>:f r9.5<0>:f
(W) mul (8|M0) r119.0<1>:f r119.0<8;8,1>:f r50.0<8;8,1>:f
(W) mad (8|M8) acc0.0<1>:nf r9.7<0;0>:f r4.0<8;1>:f r9.4<0>:f
(W) mad (8|M8) r120.0<1>:f acc0.0<8;1>:nf r5.0<8;1>:f r9.5<0>:f
(W) mul (8|M8) r120.0<1>:f r120.0<8;8,1>:f r51.0<8;8,1>:f
(W) send.rc (16|M0) null r113 null 0x0 0x10031000 {EOT}
