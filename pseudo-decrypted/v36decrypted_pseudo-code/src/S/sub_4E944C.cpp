//
// Group: sub_4E944C
// Total functions: 1
//

//----- (00000000004E944C) ----------------------------------------------------
__int64 _sub_4E944C()
{
  __int64 v0; // x10
  __int64 v1; // x11
  __int64 v2; // x19
  __int64 v3; // x22
  __int64 v4; // x25
  int v5; // w8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9

  v5 = *(v4 + 8428);
  *(v2 + 2412) = v5;
  if ( v5 )
    v6 = 1;
  else
    v6 = v1;
  *(v3 + 2720) = v6;
  v7 = ~v6;
  v8 = (_sub_4E9488 & v7) - v0;
  if ( (_sub_4E9488 & v7) == 0 )
    v8 -= v0;
  return ((v8 + v0))();
}
// 4E944C: variable 'v4' is possibly undefined
// 4E9450: variable 'v2' is possibly undefined
// 4E9458: variable 'v1' is possibly undefined
// 4E945C: variable 'v3' is possibly undefined
// 4E946C: variable 'v0' is possibly undefined
