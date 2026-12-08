//
// Group: fxbase64
// Total functions: 1
//

//----- (0000000000A289BC) ----------------------------------------------------
__int64 __fastcall fx::base64::TryDecode(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  void *v3; // x22
  unsigned __int64 v6; // x23
  __int64 v9; // x0
  unsigned __int64 v10; // x25
  unsigned int v11; // w26
  _BYTE *v12; // x24
  int v13; // w27
  __int64 v14; // x8
  int v15; // w9
  _BYTE *v16; // x8
  unsigned __int64 v17; // x9
  unsigned int v18; // w11
  void *v19; // x20
  signed __int64 v20; // x21
  unsigned __int64 v21; // x9
  unsigned __int64 v22; // x9
  unsigned __int64 v23; // x23
  _BYTE *v24; // x22
  _BYTE *v25; // x0
  char *v26; // x23

  v3 = *a3;
  *(a3 + 8) = *a3;
  if ( !a2 )
    return 1;
  if ( (a2 & 3) != 0 )
    return 0;
  v6 = 3 * (a2 >> 2);
  if ( *(a3 + 16) - v3 < v6 )
  {
    v9 = ___Znwm(3 * (a2 >> 2));
    *a3 = v9;
    *(a3 + 8) = v9;
    *(a3 + 16) = v9 + v6;
    if ( v3 )
      ___ZdlPv(v3);
  }
  v10 = a2 - 1;
  v11 = 0;
  v12 = (a1 + 1);
  v13 = -8;
  while ( 1 )
  {
    v14 = *(v12 - 1);
    v15 = fx::base64::detail::DecodeMap[v14];
    if ( v15 == -1 )
      break;
    v11 = v15 + (v11 << 6);
    if ( v13 + 6 >= 0 )
    {
      v16 = *(a3 + 8);
      v17 = *(a3 + 16);
      v18 = v11 >> (v13 + 6);
      if ( v16 < v17 )
      {
        *v16 = v18;
        *(a3 + 8) = v16 + 1;
LABEL_27:
        v13 -= 2;
        goto LABEL_9;
      }
      v19 = *a3;
      v20 = &v16[-*a3];
      if ( v20 + 1 < 0 )
        __abort();
      v21 = v17 - v19;
      if ( v21 > 0x3FFFFFFFFFFFFFFELL )
      {
        v23 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v22 = 2 * v21;
        if ( v22 >= v20 + 1 )
          v23 = v22;
        else
          v23 = v20 + 1;
        if ( !v23 )
        {
          v24 = 0;
LABEL_23:
          v26 = &v24[v23];
          v24[v20] = v18;
          if ( v20 >= 1 )
            __memcpy(v24, v19, v20);
          *a3 = v24;
          *(a3 + 8) = &v24[v20 + 1];
          *(a3 + 16) = v26;
          if ( v19 )
            ___ZdlPv(v19);
          goto LABEL_27;
        }
      }
      v25 = ___Znwm(v23);
      LOBYTE(v18) = v11 >> (v13 + 6);
      v24 = v25;
      goto LABEL_23;
    }
    v13 += 6;
LABEL_9:
    --v10;
    ++v12;
    if ( v10 == -1 )
      return 1;
  }
  if ( v14 == 61 && v10 <= 1 && (v10 != 1 || *v12 == 61) )
    return 1;
  *(a3 + 8) = *a3;
  return 0;
}
