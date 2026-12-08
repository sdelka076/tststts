//
// Group: sub_4BA674
// Total functions: 1
//

//----- (00000000004BA674) ----------------------------------------------------
__int64 __fastcall _sub_4BA674(__int64 a1)
{
  __int64 v1; // x11
  int v2; // w12
  __int64 v3; // x19
  __int64 v4; // x25
  __int64 v5; // x9
  __int64 v6; // x9
  __int64 v7; // x10

  *(v3 + 2444) = v2;
  if ( *(v4 + 3396) )
    v5 = 1;
  else
    v5 = 3;
  *(a1 + 448) = v5;
  v6 = ~v5;
  v7 = (_sub_4BA6DC & v6) - v1;
  if ( (_sub_4BA6DC & v6) == 0 )
    v7 -= v1;
  return ((v7 + v1))();
}
// 4BA688: variable 'v2' is possibly undefined
// 4BA688: variable 'v3' is possibly undefined
// 4BA6A0: variable 'v4' is possibly undefined
// 4BA6C0: variable 'v1' is possibly undefined
