//
// Group: inflateReset2
// Total functions: 1
//

//----- (000000000049CEDC) ----------------------------------------------------
__int64 __fastcall _inflateReset2(_QWORD *a1, int a2)
{
  void (__fastcall *v3)(_QWORD); // x8
  __int64 v4; // x20
  int v5; // w22
  int v6; // w21
  __int64 v7; // x8
  __int64 v8; // x8
  int v9; // w9

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[8] )
    return 4294967294LL;
  v3 = a1[9];
  if ( !v3 )
    return 4294967294LL;
  v4 = a1[7];
  if ( !v4 || *v4 != a1 || (*(v4 + 8) - 16180) > 0x1F )
    return 4294967294LL;
  if ( a2 < 0 )
  {
    v5 = 0;
    v6 = -a2;
    if ( !a2 )
      goto LABEL_15;
  }
  else
  {
    v5 = (a2 >> 4) + 5;
    if ( a2 >= 48 )
      v6 = a2;
    else
      v6 = a2 & 0xF;
    if ( !v6 )
      goto LABEL_15;
  }
  if ( (v6 & 0xFFFFFFF8) != 8 )
    return 4294967294LL;
LABEL_15:
  if ( *(v4 + 72) && *(v4 + 56) != v6 )
  {
    v3(a1[10]);
    *(v4 + 72) = 0;
    v7 = a1[8];
    *(v4 + 16) = v5;
    *(v4 + 56) = v6;
    if ( !v7 || !a1[9] )
      return 4294967294LL;
  }
  else
  {
    *(v4 + 16) = v5;
    *(v4 + 56) = v6;
    if ( !a1[9] )
      return 4294967294LL;
  }
  v8 = a1[7];
  if ( !v8 || *v8 != a1 || (*(v8 + 8) - 16180) > 0x1F )
    return 4294967294LL;
  *(v8 + 60) = 0;
  *(v8 + 64) = 0;
  *(v8 + 40) = 0;
  a1[2] = 0;
  a1[5] = 0;
  a1[6] = 0;
  v9 = *(v8 + 16);
  if ( v9 )
    a1[12] = v9 & 1;
  *(v8 + 28) = 0x8000;
  *(v8 + 144) = v8 + 1368;
  *(v8 + 104) = v8 + 1368;
  *(v8 + 112) = v8 + 1368;
  *(v8 + 8) = &unk_3F34;
  *(v8 + 20) = 0;
  *(v8 + 48) = 0;
  *(v8 + 80) = 0;
  *(v8 + 88) = 0;
  *(v8 + 7144) = 0xFFFFFFFF00000001LL;
  return 0;
}
