//
// Group: uprv_compareInvEbcdic_58
// Total functions: 1
//

//----- (0000000000390384) ----------------------------------------------------
__int64 __fastcall _uprv_compareInvEbcdic_58(int a1, char *a2, int a3, unsigned __int16 *a4, int a5)
{
  __int64 result; // x0
  int v6; // w22
  unsigned __int16 *v7; // x19
  int v8; // w21
  char *v9; // x20
  int v10; // w8
  unsigned __int64 v11; // x12
  unsigned int v12; // t1
  unsigned __int64 v13; // x13
  unsigned int v14; // t1
  unsigned int v15; // w12

  result = 0;
  if ( !a2 )
    return result;
  v6 = a3;
  if ( a3 < -1 )
    return result;
  v7 = a4;
  if ( !a4 )
    return result;
  v8 = a5;
  if ( a5 < -1 )
    return result;
  v9 = a2;
  if ( (a3 & 0x80000000) == 0 )
  {
    if ( (a5 & 0x80000000) == 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
  v6 = __strlen(a2);
  if ( v8 < 0 )
LABEL_7:
    v8 = _u_strlen_58(v7);
LABEL_8:
  result = (v6 - v8);
  if ( v6 >= v8 )
    v10 = v8;
  else
    v10 = v6;
  if ( v10 >= 1 )
  {
    while ( 1 )
    {
      v12 = *v9++;
      v11 = v12;
      if ( v12 )
      {
        v11 = asciiFromEbcdic[v11];
        if ( !v11 || (*(invariantChars + ((v11 >> 3) & 0x1C)) & (1 << v11)) == 0 )
          LODWORD(v11) = -1;
      }
      v14 = *v7++;
      v13 = v14;
      if ( v14 > 0x7F || (*(invariantChars + ((v13 >> 3) & 0x1FFC)) & (1 << v13)) == 0 )
        LODWORD(v13) = -2;
      v15 = v11 - v13;
      if ( v15 )
        break;
      if ( --v10 < 1 )
        return result;
    }
    return v15;
  }
  return result;
}
// DDB229: using guessed type _BYTE asciiFromEbcdic[256];
// DFE00C: using guessed type _DWORD invariantChars[4];
