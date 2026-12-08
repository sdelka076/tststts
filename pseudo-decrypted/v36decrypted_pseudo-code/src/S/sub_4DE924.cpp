//
// Group: sub_4DE924
// Total functions: 1
//

//----- (00000000004DE924) ----------------------------------------------------
__int64 _sub_4DE924()
{
  __int64 v0; // x10
  __int64 v1; // x11
  __int64 v2; // x19
  __int64 v3; // x23
  __int64 v4; // x25
  int v5; // w8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9

  v5 = *(v4 + 7268);
  *(v2 + 2396) = v5;
  if ( v5 )
    v6 = 1;
  else
    v6 = v1;
  *(v3 + 4576) = v6;
  v7 = ~v6;
  v8 = (_sub_4DE960 & v7) - v0;
  if ( (_sub_4DE960 & v7) == 0 )
    v8 -= v0;
  return ((v8 + v0))();
}
// 4DE924: variable 'v4' is possibly undefined
// 4DE928: variable 'v2' is possibly undefined
// 4DE930: variable 'v1' is possibly undefined
// 4DE934: variable 'v3' is possibly undefined
// 4DE944: variable 'v0' is possibly undefined
