//
// Group: sub_37A440
// Total functions: 1
//

//----- (000000000037A440) ----------------------------------------------------
__int64 _sub_37A440()
{
  __int64 v0; // x10
  __int64 v1; // x16
  __int64 v2; // x17
  __int64 v3; // x19
  __int64 v4; // x22
  __int64 v5; // x25
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9

  *(v1 + 400) = 0;
  *(v1 + 384) = 0u;
  *(v1 + 368) = 0u;
  *(v1 + 352) = 0u;
  *(v1 + 336) = 0u;
  *(v1 + 320) = 0u;
  *(v1 + 304) = 0u;
  *(v1 + 288) = 0u;
  *(v1 + 272) = 0u;
  *(v1 + 256) = 0u;
  *(v1 + 240) = 0u;
  *(v1 + 224) = 0u;
  *(v1 + 208) = 0u;
  *(v1 + 192) = 0u;
  *(v1 + 176) = 0u;
  *(v1 + 160) = 0u;
  *(v4 + 848) = *(v2 + 40);
  *(v4 + 864) = *(v2 + 56);
  *(v4 + 880) = *(v2 + 72);
  *(v4 + 896) = *(v2 + 88);
  *(v4 + 728) = v3 + 42920;
  *(v4 + 768) = *v2;
  *(v4 + 696) = (v3 + 42816) | 8;
  v6 = 3;
  if ( *(v5 + 3236) )
    v6 = 1;
  *(v4 + 1120) = v6;
  v7 = ~v6;
  v8 = (_sub_37B2B0 & v7) - v0;
  if ( (_sub_37B2B0 & v7) == 0 )
    v8 -= v0;
  return ((v8 + v0))();
}
// 37A440: variable 'v1' is possibly undefined
// 37A484: variable 'v2' is possibly undefined
// 37A488: variable 'v4' is possibly undefined
// 37A4AC: variable 'v3' is possibly undefined
// 37B274: variable 'v5' is possibly undefined
// 37B294: variable 'v0' is possibly undefined
