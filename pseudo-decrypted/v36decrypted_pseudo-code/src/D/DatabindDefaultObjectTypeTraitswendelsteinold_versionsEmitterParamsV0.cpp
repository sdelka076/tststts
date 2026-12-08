//
// Group: DatabindDefaultObjectTypeTraitswendelsteinold_versionsEmitterParamsV0
// Total functions: 3
//

//----- (00000000009AA1EC) ----------------------------------------------------
long double Databind::DefaultObjectTypeTraits<wendelstein::old_versions::EmitterParamsV0>::construct()
{
  __int64 v0; // x0
  long double result; // q0

  v0 = ___Znwm(0x210u);
  *v0 = 1;
  *(v0 + 44) = xmmword_B99EA0;
  *(v0 + 60) = xmmword_B99EB0;
  *(v0 + 156) = xmmword_B99580;
  *(v0 + 172) = xmmword_B99590;
  *(v0 + 224) = 0u;
  *(v0 + 240) = 0u;
  *(v0 + 236) = 0x3F80000000000000LL;
  *(v0 + 12) = 0;
  *(v0 + 4) = 0;
  *(v0 + 36) = 0;
  *(v0 + 28) = 0;
  *(v0 + 92) = 0;
  *(v0 + 84) = 0;
  *(v0 + 100) = 0;
  *(v0 + 120) = 0;
  *(v0 + 128) = 0;
  *(v0 + 148) = 0;
  *(v0 + 140) = 0;
  *(v0 + 204) = 0;
  *(v0 + 196) = 0;
  *(v0 + 212) = 0;
  *(v0 + 256) = 0u;
  *(v0 + 272) = 0u;
  *(v0 + 288) = 0u;
  *(v0 + 304) = 0u;
  *(v0 + 320) = 0u;
  *(v0 + 336) = 0u;
  *(v0 + 352) = 0u;
  *(v0 + 368) = 0u;
  *(v0 + 384) = 0u;
  *(v0 + 400) = 0u;
  *(v0 + 416) = 0u;
  *(v0 + 432) = 0u;
  *(v0 + 448) = 0u;
  *(v0 + 464) = 0u;
  *(v0 + 480) = 0u;
  *(v0 + 496) = 0u;
  *(v0 + 512) = 0u;
  *(v0 + 20) = 0x3F80000000000000LL;
  *(v0 + 76) = 0x3F80000000000000LL;
  *(v0 + 136) = 1065353216;
  *(v0 + 188) = 0x3F80000000000000LL;
  *(v0 + 232) = 0;
  *(v0 + 248) = 0;
  *(v0 + 256) = 0;
  *(v0 + 264) = 0;
  *(v0 + 272) = 1065353216;
  *(v0 + 104) = xmmword_B99DD0;
  *(v0 + 216) = xmmword_B99DD0;
  *(v0 + 308) = 0x3F80000000000000LL;
  *(v0 + 276) = 0u;
  *(v0 + 292) = 0u;
  *(v0 + 324) = 0;
  *(v0 + 316) = 0;
  *(v0 + 332) = 0;
  *(v0 + 336) = xmmword_B99DD0;
  *(v0 + 352) = 0;
  *(v0 + 360) = 0;
  *(v0 + 368) = 1065353216;
  *(v0 + 388) = 0;
  *(v0 + 372) = 0;
  *(v0 + 380) = 0;
  *(v0 + 392) = xmmword_B99DD0;
  *(v0 + 408) = 0;
  *(v0 + 416) = 0;
  *(v0 + 424) = 1065353216;
  *(v0 + 428) = 0u;
  *(v0 + 444) = 0u;
  *(v0 + 460) = 0u;
  *(v0 + 476) = 0;
  *(v0 + 480) = vdup_n_s32(0x3EAAAAABu);
  *(v0 + 488) = vdup_n_s32(0x3F2AAAABu);
  *(v0 + 496) = 0;
  *(v0 + 504) = 0;
  *(v0 + 512) = 0;
  *(v0 + 520) = 0;
  *&result = 0u;
  return result;
}
// B99580: using guessed type __int128 xmmword_B99580;
// B99590: using guessed type __int128 xmmword_B99590;
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// B99EA0: using guessed type __int128 xmmword_B99EA0;
// B99EB0: using guessed type __int128 xmmword_B99EB0;

//----- (00000000009DFE64) ----------------------------------------------------
void __fastcall Databind::DefaultObjectTypeTraits<wendelstein::old_versions::EmitterParamsV0>::destroy(
        int a1,
        _QWORD *a2)
{
  void *v2; // x0

  if ( a2 )
  {
    v2 = a2[31];
    if ( v2 )
    {
      a2[32] = v2;
      ___ZdlPv(v2);
    }
    ___ZdlPv(a2);
  }
}

//----- (00000000009F4964) ----------------------------------------------------
long double __fastcall Databind::DefaultObjectTypeTraits<wendelstein::old_versions::EmitterParamsV0>::assign(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  __int128 v3; // q1
  __int128 v4; // q2
  __int128 v5; // q3
  __int128 v8; // q1
  __int128 v9; // q2
  __int128 v10; // q3
  __int128 v11; // q1
  __int128 v12; // q2
  __int128 v13; // q3
  __int128 v14; // q0
  __int128 v15; // q2
  __int128 v16; // q1
  __int128 v17; // q1
  __int128 v18; // q2
  __int128 v19; // q3
  __int128 v20; // q1
  __int128 v21; // q2
  __int128 v22; // q3
  __int128 v23; // q1
  __int128 v24; // q2
  __int128 v25; // q3
  long double result; // q0
  __int128 v27; // q1
  __int128 v28; // q3
  __int128 v29; // q2

  v3 = a3[3];
  v4 = *a3;
  v5 = a3[1];
  *(a2 + 32) = a3[2];
  *(a2 + 48) = v3;
  *a2 = v4;
  *(a2 + 16) = v5;
  v8 = a3[7];
  v9 = a3[4];
  v10 = a3[5];
  *(a2 + 96) = a3[6];
  *(a2 + 112) = v8;
  *(a2 + 64) = v9;
  *(a2 + 80) = v10;
  v11 = a3[11];
  v12 = a3[8];
  v13 = a3[9];
  *(a2 + 160) = a3[10];
  *(a2 + 176) = v11;
  *(a2 + 128) = v12;
  *(a2 + 144) = v13;
  v15 = a3[13];
  v14 = a3[14];
  v16 = a3[12];
  *(a2 + 240) = *(a3 + 60);
  *(a2 + 208) = v15;
  *(a2 + 224) = v14;
  *(a2 + 192) = v16;
  if ( a2 != a3 )
    std::vector<wendelstein::EmitterBurst>::assign<wendelstein::EmitterBurst*>((a2 + 248), *(a3 + 31), *(a3 + 32));
  v17 = a3[20];
  v18 = a3[17];
  v19 = a3[18];
  *(a2 + 304) = a3[19];
  *(a2 + 320) = v17;
  *(a2 + 272) = v18;
  *(a2 + 288) = v19;
  v20 = a3[24];
  v21 = a3[21];
  v22 = a3[22];
  *(a2 + 368) = a3[23];
  *(a2 + 384) = v20;
  *(a2 + 336) = v21;
  *(a2 + 352) = v22;
  v23 = a3[28];
  v24 = a3[25];
  v25 = a3[26];
  *(a2 + 432) = a3[27];
  *(a2 + 448) = v23;
  *(a2 + 400) = v24;
  *(a2 + 416) = v25;
  result = *(a3 + 505);
  v28 = a3[30];
  v27 = a3[31];
  v29 = a3[29];
  *(a2 + 505) = result;
  *(a2 + 480) = v28;
  *(a2 + 496) = v27;
  *(a2 + 464) = v29;
  return result;
}
