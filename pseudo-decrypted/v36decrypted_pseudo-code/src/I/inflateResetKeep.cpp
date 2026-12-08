//
// Group: inflateResetKeep
// Total functions: 1
//

//----- (000000000091C09C) ----------------------------------------------------
__int64 __fastcall _inflateResetKeep(_QWORD *a1)
{
  __int64 v1; // x8
  int v2; // w9

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[8] )
    return 4294967294LL;
  if ( !a1[9] )
    return 4294967294LL;
  v1 = a1[7];
  if ( !v1 || *v1 != a1 || (*(v1 + 8) - 16180) > 0x1F )
    return 4294967294LL;
  *(v1 + 40) = 0;
  a1[2] = 0;
  a1[5] = 0;
  a1[6] = 0;
  v2 = *(v1 + 16);
  if ( v2 )
    a1[12] = v2 & 1;
  *(v1 + 28) = 0x8000;
  *(v1 + 144) = v1 + 1368;
  *(v1 + 104) = v1 + 1368;
  *(v1 + 112) = v1 + 1368;
  *(v1 + 8) = &unk_3F34;
  *(v1 + 20) = 0;
  *(v1 + 48) = 0;
  *(v1 + 80) = 0;
  *(v1 + 88) = 0;
  *(v1 + 7144) = 0xFFFFFFFF00000001LL;
  return 0;
}
