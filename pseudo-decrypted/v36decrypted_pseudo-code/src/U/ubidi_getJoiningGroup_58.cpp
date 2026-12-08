//
// Group: ubidi_getJoiningGroup_58
// Total functions: 1
//

//----- (000000000027B964) ----------------------------------------------------
__int64 __fastcall _ubidi_getJoiningGroup_58(_QWORD *a1, int a2)
{
  int *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x8

  v2 = a1[1];
  v3 = v2[4];
  if ( v3 <= a2 && v2[5] > a2 )
  {
    v4 = a1[3];
    return *(v4 + a2 - v3);
  }
  v3 = v2[6];
  if ( v3 <= a2 && v2[7] > a2 )
  {
    v4 = a1[4];
    return *(v4 + a2 - v3);
  }
  return 0;
}
