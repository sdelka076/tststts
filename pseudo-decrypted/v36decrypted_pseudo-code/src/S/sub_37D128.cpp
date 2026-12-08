//
// Group: sub_37D128
// Total functions: 1
//

//----- (000000000037D128) ----------------------------------------------------
__int64 __fastcall _sub_37D128(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x12
  __int64 v4; // x19
  __int64 v5; // x22
  unsigned __int8 *v6; // x24
  __int64 v7; // x25
  __int64 v8; // x30
  __int64 v9; // x10
  __int64 v10; // x10
  __int64 v11; // x11

  *(v5 + 3840) = v4 + 43744;
  *(v5 + 3832) = v4 + 43616;
  *(v8 + 128) = 1634760805;
  *(v8 + 136) = *v6 | ((((((v6[3] << 8) | v6[2]) << 8) | v6[1]) & 0xFFFFFF) << 8);
  v9 = 3;
  if ( *(v7 + 3540) )
    v9 = 1;
  *(a3 + 210) = v9;
  v10 = ~v9;
  v11 = (&loc_37E6B8 & v10) - v3;
  if ( (&loc_37E6B8 & v10) == 0 )
    v11 -= v3;
  return ((v11 + v3))();
}
// 37D12C: variable 'v4' is possibly undefined
// 37D130: variable 'v5' is possibly undefined
// 37D148: variable 'v8' is possibly undefined
// 37E5F0: variable 'v6' is possibly undefined
// 37E67C: variable 'v7' is possibly undefined
// 37E69C: variable 'v3' is possibly undefined
