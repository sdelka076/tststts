//
// Group: sub_386684
// Total functions: 1
//

//----- (0000000000386684) ----------------------------------------------------
__int64 _sub_386684()
{
  __int64 v0; // x12
  __int64 v1; // x19
  _QWORD *v2; // x20
  unsigned __int8 *v3; // x24
  __int64 v4; // x25
  __int64 v5; // x30
  __int64 v6; // x10
  __int64 v7; // x10
  __int64 v8; // x11

  v2[29] = v1 + 43744;
  v2[28] = v1 + 43616;
  *(v5 + 128) = 1634760805;
  *(v5 + 136) = v3[32] | ((((((v3[35] << 8) | v3[34]) << 8) | v3[33]) & 0xFFFFFF) << 8);
  v6 = 3;
  if ( *(v4 + 4292) )
    v6 = 1;
  v2[94] = v6;
  v7 = ~v6;
  v8 = (&loc_387C3C & v7) - v0;
  if ( (&loc_387C3C & v7) == 0 )
    v8 -= v0;
  return ((v8 + v0))();
}
// 386688: variable 'v1' is possibly undefined
// 38668C: variable 'v2' is possibly undefined
// 3866A4: variable 'v5' is possibly undefined
// 387B68: variable 'v3' is possibly undefined
// 387C00: variable 'v4' is possibly undefined
// 387C20: variable 'v0' is possibly undefined
