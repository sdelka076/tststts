//
// Group: sub_4E88D8
// Total functions: 1
//

//----- (00000000004E88D8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4E88D8()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x11
  __int64 v3; // x22
  __int64 v4; // x25
  __int64 v5; // x26
  __int64 v6; // x9
  __int64 v7; // x9
  __int64 v8; // x10

  *(v5 + 224) = v0;
  *(v5 + 208) = v1;
  if ( *(v4 + 8372) )
    v6 = 1;
  else
    v6 = 3;
  *(v3 + 2408) = v6;
  v7 = ~v6;
  v8 = (_sub_4E8920 & v7) - v2;
  if ( (_sub_4E8920 & v7) == 0 )
    v8 -= v2;
  return ((v8 + v2))();
}
// 4E88DC: positive sp value 8 has been found
// 4E88DC: variable 'v0' is possibly undefined
// 4E88DC: variable 'v5' is possibly undefined
// 4E88E0: variable 'v1' is possibly undefined
// 4E88E4: variable 'v4' is possibly undefined
// 4E88F4: variable 'v3' is possibly undefined
// 4E8904: variable 'v2' is possibly undefined
