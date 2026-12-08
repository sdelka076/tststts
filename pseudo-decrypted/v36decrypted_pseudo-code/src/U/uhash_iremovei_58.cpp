//
// Group: uhash_iremovei_58
// Total functions: 1
//

//----- (00000000001C2CEC) ----------------------------------------------------
__int64 __fastcall _uhash_iremovei_58(__int64 a1, unsigned int a2)
{
  int v3; // w0
  int v4; // w8
  int v5; // w24
  __int64 v6; // x21
  int v7; // w28
  int v8; // w25
  int v9; // w22
  int v10; // w23
  int *v11; // x27
  int v12; // w26
  __int64 v13; // x20
  void (*v14)(void); // x8
  void (__fastcall *v15)(__int64); // x8
  __int64 v17; // [xsp+0h] [xbp-60h]
  int v18; // [xsp+Ch] [xbp-54h] BYREF

  v17 = a2;
  v3 = (*(a1 + 8))();
  v4 = *(a1 + 52);
  v5 = v3 & 0x7FFFFFFF;
  v6 = *a1;
  v7 = (v3 & 0x7FFFFFFF ^ 0x4000000) % v4;
  v8 = 0;
  v9 = -1;
  v10 = v7;
  do
  {
    v11 = (v6 + 24LL * v10);
    v12 = *v11;
    if ( *v11 == v5 )
    {
      if ( (*(a1 + 16))(v17, *(v6 + 24LL * v10 + 16)) )
        goto LABEL_19;
      v4 = *(a1 + 52);
      if ( !v8 )
        goto LABEL_9;
    }
    else
    {
      if ( (v12 & 0x80000000) == 0 )
      {
        if ( v8 )
          goto LABEL_2;
LABEL_9:
        v8 = v5 % (v4 - 1) + 1;
        goto LABEL_2;
      }
      if ( v12 == -2147483647 )
        goto LABEL_16;
      if ( v9 < 0 )
        v9 = v10;
      if ( !v8 )
        goto LABEL_9;
    }
LABEL_2:
    v10 = (v8 + v10) % v4;
  }
  while ( v10 != v7 );
  v10 = v7;
LABEL_16:
  if ( v9 < 0 )
  {
    v9 = v10;
    if ( v12 != -2147483647 )
    {
      v11 = 0;
      if ( (PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 & 0x80000000) == 0 )
        goto LABEL_20;
LABEL_29:
      LODWORD(v13) = 0;
      return v13;
    }
  }
  v11 = (v6 + 24LL * v9);
LABEL_19:
  if ( *v11 < 0 )
    goto LABEL_29;
LABEL_20:
  --*(a1 + 48);
  v13 = *(v11 + 1);
  v14 = *(a1 + 32);
  if ( v14 && *(v11 + 2) )
    v14();
  v15 = *(a1 + 40);
  if ( v15 && v13 )
  {
    v15(v13);
    LODWORD(v13) = 0;
  }
  *(v11 + 1) = 0;
  *(v11 + 2) = 0;
  *v11 = 0x80000000;
  if ( *(a1 + 48) < *(a1 + 60) )
  {
    v18 = 0;
    _uhash_rehash(a1, &v18);
  }
  return v13;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
