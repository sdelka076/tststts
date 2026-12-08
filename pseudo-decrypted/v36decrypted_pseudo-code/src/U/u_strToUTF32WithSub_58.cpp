//
// Group: u_strToUTF32WithSub_58
// Total functions: 1
//

//----- (0000000000647520) ----------------------------------------------------
__int64 __fastcall _u_strToUTF32WithSub_58(
        int *a1,
        int a2,
        unsigned int *a3,
        unsigned __int16 *a4,
        int a5,
        int a6,
        _DWORD *a7,
        int *a8)
{
  __int64 v8; // x19
  unsigned __int64 v9; // x9
  int v10; // w8
  unsigned __int16 *v11; // x11
  int *v12; // x10
  int v13; // w8
  int v14; // w13
  _BOOL4 v15; // w14
  unsigned __int16 *v16; // x12
  int v17; // t1
  int v18; // w12
  int v19; // w16
  unsigned __int16 *v20; // x17
  int v21; // w0
  unsigned int v22; // w8

  if ( *a8 > 0 )
    return 0;
  if ( a2 < 0
    || a5 < -1
    || a4 == 0 && a5 != 0
    || (v8 = a1, a1 == 0 && a2 > 0)
    || a6 >= 1114112
    || (a6 & 0xFFFFF800) == 0xD800 )
  {
    v13 = 1;
    goto LABEL_21;
  }
  if ( a7 )
    *a7 = 0;
  if ( a1 )
    v9 = &a1[a2];
  else
    v9 = 0;
  v10 = 0;
  if ( a5 < 0 )
  {
    v14 = *a4;
    v15 = *a4 != 0;
    if ( !*a4 || (v14 & 0xF800) == 0xD800 )
    {
      v16 = a4;
      v12 = a1;
    }
    else
    {
      v10 = 0;
      v12 = a1;
      do
      {
        v16 = a4 + 1;
        if ( v12 >= v9 )
          ++v10;
        else
          *v12++ = v14;
        v14 = a4[1];
        v15 = a4[1] != 0;
        if ( !a4[1] )
          break;
        ++a4;
      }
      while ( (v14 & 0xF800) != 0xD800 );
    }
    if ( v15 )
    {
      v11 = v16;
      do
      {
        v17 = v11[1];
        ++v11;
      }
      while ( v17 );
      a4 = v16;
      if ( v16 < v11 )
        goto LABEL_36;
    }
LABEL_49:
    v18 = 0;
LABEL_50:
    v22 = v10 + ((v12 - v8) >> 2);
    if ( a3 )
      *a3 = v22;
    if ( a7 )
      *a7 = v18;
    _u_terminateUChar32s_58(v8, a2, v22, a8);
    return v8;
  }
  if ( a4 )
    v11 = &a4[a5];
  else
    v11 = 0;
  v12 = a1;
  if ( a4 >= v11 )
    goto LABEL_49;
LABEL_36:
  v18 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v20 = a4 + 1;
      v19 = *a4;
      if ( (v19 & 0xF800) != 0xD800 )
        goto LABEL_46;
      if ( v20 >= v11 )
        break;
      if ( (v19 & 0x400) != 0 )
        break;
      v21 = *v20;
      if ( (v21 & 0xFC00) != 0xDC00 )
        break;
      a4 += 2;
      v19 = v21 + (v19 << 10) - 56613888;
      if ( v12 < v9 )
        goto LABEL_47;
LABEL_37:
      ++v10;
      if ( a4 >= v11 )
        goto LABEL_50;
    }
    if ( a6 < 0 )
      break;
    ++v18;
    v19 = a6;
LABEL_46:
    ++a4;
    if ( v12 >= v9 )
      goto LABEL_37;
LABEL_47:
    *v12++ = v19;
    if ( a4 >= v11 )
      goto LABEL_50;
  }
  v13 = 10;
LABEL_21:
  v8 = 0;
  *a8 = v13;
  return v8;
}
