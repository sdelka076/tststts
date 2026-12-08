//
// Group: utrie2_openFromSerialized_58
// Total functions: 1
//

//----- (00000000002BEC60) ----------------------------------------------------
char *__fastcall _utrie2_openFromSerialized_58(unsigned int a1, __int64 a2, int a3, int *a4, int *a5)
{
  char *result; // x0
  unsigned int v9; // w25
  int v10; // w26
  int v11; // w8
  int v12; // w27
  char v13; // w9
  int v14; // w24
  int v15; // w28
  __int64 v17; // x9
  __int16 v18; // [xsp+4h] [xbp-9Ch]
  __int64 v19; // [xsp+8h] [xbp-98h]
  _OWORD v20[2]; // [xsp+28h] [xbp-78h] BYREF

  _ReadStatusReg(TPIDR_EL0);
  if ( *a5 > 0 )
    return 0;
  if ( a3 < 1 || a1 > 1 || (a2 & 3) != 0 )
  {
    v11 = 1;
LABEL_23:
    result = 0;
LABEL_24:
    *a5 = v11;
    return result;
  }
  if ( a3 <= 15 || *a2 != 1416784178 || (*(a2 + 4) & 0xF) != a1 )
  {
LABEL_22:
    v11 = 3;
    goto LABEL_23;
  }
  memset(v20, 0, 28);
  v9 = *(a2 + 6);
  v10 = *(a2 + 8);
  v11 = 3;
  if ( a1 )
    v12 = -4;
  else
    v12 = v9 - 4;
  if ( a1 )
    v13 = 4;
  else
    v13 = 3;
  v14 = (v10 << v13) + 2 * v9 + 16;
  if ( v14 > a3 )
    goto LABEL_23;
  v15 = *(a2 + 14);
  v18 = *(a2 + 10);
  v19 = *(a2 + 12);
  result = _uprv_malloc_58(0x50u);
  if ( !result )
  {
    v11 = 7;
    goto LABEL_24;
  }
  *result = 0u;
  *(result + 16) = v18;
  *(result + 6) = v9;
  *(result + 7) = 4 * v10;
  *(result + 11) = v15 << 11;
  *(result + 12) = v12 + 4 * v10;
  v17 = a2 + 16 + 2LL * v9;
  *(result + 17) = v19;
  *(result + 36) = 0;
  *(result + 2) = 0;
  *(result + 52) = v20[0];
  *(result + 4) = *(v20 + 12);
  *(result + 7) = a2;
  *(result + 16) = v14;
  result[68] = 0;
  *result = a2 + 16;
  if ( a1 != 1 )
  {
    if ( !a1 )
    {
      *(result + 1) = v17;
      *(result + 2) = 0;
      *(result + 9) = *(a2 + 16 + 2 * v19);
      *(result + 10) = *(v17 + 256);
      if ( !a4 )
        return result;
LABEL_28:
      *a4 = v14;
      return result;
    }
    goto LABEL_22;
  }
  *(result + 1) = 0;
  *(result + 2) = v17;
  *(result + 9) = *(v17 + 4 * v19);
  *(result + 10) = *(v17 + 512);
  if ( a4 )
    goto LABEL_28;
  return result;
}
