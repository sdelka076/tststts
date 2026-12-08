//
// Group: utrie_set32_58
// Total functions: 1
//

//----- (0000000000566D74) ----------------------------------------------------
__int64 __fastcall _utrie_set32_58(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // w8
  _QWORD *v4; // x9
  __int64 v5; // x11
  int v6; // w10
  int v7; // w8
  __int128 *v9; // x10
  __int128 v10; // q1
  __int128 v11; // q2
  __int128 v12; // q3
  _OWORD *v13; // x12
  __int128 v14; // q1
  __int128 v15; // q2
  __int128 v16; // q3

  if ( a1 )
  {
    v3 = 0;
    if ( HIWORD(a2) > 0x10u )
      return v3;
    v4 = (a1 + 139264);
    if ( *(a1 + 139291) )
      return v3;
    v5 = a2 >> 5;
    v6 = *(a1 + 4LL * v5);
    v7 = v6;
    if ( v6 > 0 )
    {
LABEL_5:
      *(*v4 + 4LL * (v7 + (a2 & 0x1F))) = a3;
      return 1;
    }
    v7 = *(a1 + 139284);
    if ( v7 + 32 <= *(a1 + 139280) )
    {
      *(a1 + 139284) = v7 + 32;
      if ( (v7 & 0x80000000) == 0 )
      {
        *(a1 + 4 * v5) = v7;
        v9 = (*v4 - 4LL * v6);
        v10 = v9[3];
        v11 = *v9;
        v12 = v9[1];
        v13 = (*v4 + 4LL * v7);
        v13[2] = v9[2];
        v13[3] = v10;
        *v13 = v11;
        v13[1] = v12;
        v14 = v9[7];
        v15 = v9[4];
        v16 = v9[5];
        v13[6] = v9[6];
        v13[7] = v14;
        v13[4] = v15;
        v13[5] = v16;
        goto LABEL_5;
      }
    }
  }
  return 0;
}
