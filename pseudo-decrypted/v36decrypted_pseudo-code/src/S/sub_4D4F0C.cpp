//
// Group: sub_4D4F0C
// Total functions: 1
//

//----- (00000000004D4F0C) ----------------------------------------------------
__int64 __fastcall _sub_4D4F0C(__int64 a1, __int64 a2)
{
  __int64 v2; // x10
  __int64 v3; // x11
  __int64 v4; // x19
  __int64 v5; // x25
  int v6; // w8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9

  v6 = *(v5 + 6172);
  *(v4 + 2428) = v6;
  if ( v6 )
    v7 = 1;
  else
    v7 = v3;
  *(a2 + 2368) = v7;
  v8 = ~v7;
  v9 = (_sub_4D4F48 & v8) - v2;
  if ( (_sub_4D4F48 & v8) == 0 )
    v9 -= v2;
  return ((v9 + v2))();
}
// 4D4F0C: variable 'v5' is possibly undefined
// 4D4F10: variable 'v4' is possibly undefined
// 4D4F18: variable 'v3' is possibly undefined
// 4D4F2C: variable 'v2' is possibly undefined
