//
// Group: sub_4D4FF4
// Total functions: 1
//

//----- (00000000004D4FF4) ----------------------------------------------------
__int64 __fastcall _sub_4D4FF4(__int64 a1, __int64 a2)
{
  __int64 v2; // x10
  __int64 v3; // x11
  __int64 v4; // x19
  __int64 v5; // x25
  bool v6; // zf
  int v7; // w8
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x9

  v6 = *(v5 + 6160) == 0;
  if ( *(v5 + 6160) )
    v7 = 1;
  else
    v7 = v3;
  *(v4 + 2376) = v7;
  if ( v6 )
    v8 = v3;
  else
    v8 = 1;
  *(a2 + 2248) = v8;
  v9 = ~v8;
  v10 = (_sub_4D5034 & v9) - v2;
  if ( (_sub_4D5034 & v9) == 0 )
    v10 -= v2;
  return ((v10 + v2))();
}
// 4D4FF4: variable 'v5' is possibly undefined
// 4D4FFC: variable 'v3' is possibly undefined
// 4D5000: variable 'v4' is possibly undefined
// 4D5018: variable 'v2' is possibly undefined
