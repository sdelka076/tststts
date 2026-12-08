//
// Group: sub_4ABE10
// Total functions: 1
//

//----- (00000000004ABE10) ----------------------------------------------------
__int64 _sub_4ABE10()
{
  __int64 v0; // x19
  __int64 v1; // x23
  __int64 v2; // x25
  __int64 v3; // x26
  int64x2_t v4; // q0

  *(v0 + 2464) = *(v0 + 2512) + 32LL;
  *(v3 + 144) = v0 + 143392;
  *(v1 + 448) = xmmword_B99720;
  *(v1 + 464) = xmmword_B99730;
  *(v1 + 480) = xmmword_B99740;
  *(v1 + 496) = xmmword_B99750;
  *(v1 + 512) = xmmword_B99760;
  *(v1 + 528) = xmmword_B99770;
  *(v1 + 544) = xmmword_B99780;
  *(v1 + 560) = xmmword_B99790;
  *(v1 + 576) = xmmword_B997A0;
  v4 = vdupq_n_s64(0x6666u);
  *(v1 + 592) = v4;
  *(v1 + 608) = v4;
  *(v1 + 624) = v4;
  *(v1 + 640) = v4;
  *(v1 + 656) = v4;
  *(v1 + 672) = v4;
  *(v1 + 688) = v4;
  *(v1 + 704) = 1;
  *(v0 + 143752) = 0u;
  *(v0 + 143736) = 0u;
  *(v0 + 143720) = 0u;
  *(v0 + 143704) = 0u;
  *(v0 + 143688) = 0u;
  *(v0 + 143672) = 0u;
  *(v0 + 143656) = 0u;
  *(v1 + 824) = 0;
  *(v2 + 2296) = 0;
  return ((((&off_4ABF30 + &byte_4) ^ *(v2 + 2296)) + 2 * ((&off_4ABF30 + &byte_4) & *(v2 + 2296))))();
}
// 4ABE10: variable 'v0' is possibly undefined
// 4ABE24: variable 'v3' is possibly undefined
// 4ABE30: variable 'v1' is possibly undefined
// 4ABF04: variable 'v2' is possibly undefined
// 4: using guessed type char byte_4;
// 4ABF30: using guessed type __int64 (__fastcall *__ptr32 off_4ABF30)();
// B99720: using guessed type __int128 xmmword_B99720;
// B99730: using guessed type __int128 xmmword_B99730;
// B99740: using guessed type __int128 xmmword_B99740;
// B99750: using guessed type __int128 xmmword_B99750;
// B99760: using guessed type __int128 xmmword_B99760;
// B99770: using guessed type __int128 xmmword_B99770;
// B99780: using guessed type __int128 xmmword_B99780;
// B99790: using guessed type __int128 xmmword_B99790;
// B997A0: using guessed type __int128 xmmword_B997A0;
