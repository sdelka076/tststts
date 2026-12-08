//
// Group: ucstrTextExtract
// Total functions: 1
//

//----- (000000000055921C) ----------------------------------------------------
__int64 __fastcall ucstrTextExtract(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int *a6)
{
  __int64 v6; // x23
  __int64 v12; // x9
  __int64 v13; // x10
  int v14; // w11
  __int64 v15; // x8
  __int64 v16; // x12
  __int64 v17; // x15
  __int64 v18; // x8
  unsigned int v19; // w9

  if ( *a6 > 0 )
  {
    LODWORD(v6) = 0;
    return v6;
  }
  if ( a5 < 0 || a3 < a2 || a4 == 0 && a5 != 0 )
  {
    LODWORD(v6) = 0;
    *a6 = 1;
    return v6;
  }
  ucstrTextAccess(a1, a2, 1);
  v12 = *(a1 + 48);
  v13 = *(a1 + 112);
  v14 = *(a1 + 40);
  if ( (v13 & 0x80000000) == 0 )
  {
    LODWORD(v15) = *(a1 + 112);
    if ( v13 >= a3 )
      LODWORD(v15) = a3;
    if ( a3 < 0 )
      LODWORD(v15) = 0;
    if ( v14 < v15 )
      goto LABEL_12;
LABEL_25:
    LODWORD(v6) = 0;
    LODWORD(v15) = *(a1 + 40);
LABEL_26:
    if ( v15 < 1 )
      goto LABEL_38;
    goto LABEL_31;
  }
  v18 = 0x7FFFFFFF;
  if ( a3 < 0x7FFFFFFF )
    v18 = a3;
  v15 = v18 & ~(v18 >> 63);
  if ( v14 >= v15 )
    goto LABEL_25;
LABEL_12:
  v16 = 0;
  v6 = (v15 - v14);
  v17 = v12 + 2LL * v14;
  if ( (v13 & 0x80000000) == 0 )
    goto LABEL_18;
LABEL_17:
  if ( *(v17 + 2 * v16) )
  {
    while ( 1 )
    {
LABEL_18:
      if ( v16 < a5 )
      {
        *(a4 + 2 * v16) = *(v17 + 2 * v16);
      }
      else if ( (v13 & 0x80000000) == 0 )
      {
        goto LABEL_26;
      }
      if ( v6 == ++v16 )
        break;
      if ( (v13 & 0x80000000) != 0 )
        goto LABEL_17;
    }
    LODWORD(v15) = v14 + v16;
    if ( v14 + v16 < 1 )
      goto LABEL_38;
    goto LABEL_31;
  }
  LODWORD(v15) = v14 + v16;
  *(a1 + 112) = v14 + v16;
  *(a1 + 16) = v14 + v16;
  *(a1 + 44) = v14 + v16;
  *(a1 + 28) = v14 + v16;
  LODWORD(v6) = v16;
  LODWORD(v13) = v14 + v16;
  if ( v14 + v16 >= 1 )
  {
LABEL_31:
    if ( *(v12 + 2LL * v15 - 2) >> 10 == 54 && (v15 < v13 || (v13 & 0x80000000) != 0) )
    {
      v19 = *(v12 + 2LL * v15);
      if ( v19 >> 10 == 55 )
      {
        if ( v6 < a5 )
        {
          *(a4 + 2LL * v6) = v19;
          LODWORD(v6) = v6 + 1;
        }
        LODWORD(v15) = v15 + 1;
      }
    }
  }
LABEL_38:
  if ( *(a1 + 16) >= v15 )
    *(a1 + 40) = v15;
  else
    ucstrTextAccess(a1, v15, 1);
  _u_terminateUChars_58(a4, a5, v6, a6);
  return v6;
}
