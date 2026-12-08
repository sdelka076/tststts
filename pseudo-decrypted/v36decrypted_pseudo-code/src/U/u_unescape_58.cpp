//
// Group: u_unescape_58
// Total functions: 1
//

//----- (00000000008B4F34) ----------------------------------------------------
__int64 __fastcall _u_unescape_58(unsigned __int64 a1, _WORD *a2, int a3)
{
  unsigned int v6; // w19
  __int64 i; // x28
  uint16x8_t *v8; // x1
  int v9; // w27
  int v10; // w2
  const char *v11; // x24
  int v12; // w0
  unsigned int v13; // w0
  int v14; // w8
  int v15; // w8
  _WORD *v16; // x9
  int v17; // w23
  int v18; // w2
  int v20; // [xsp+4h] [xbp-5Ch] BYREF
  __int64 v21; // [xsp+8h] [xbp-58h]

  v6 = 0;
  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  while ( 2 )
  {
    for ( i = 0; ; ++i )
    {
      v8 = &a2[v6];
      if ( !*(a1 + i) )
      {
        if ( i )
        {
          if ( a2 )
          {
            v17 = i;
            if ( ((a3 - v6) & ~((a3 - v6) >> 31)) >= i )
              v18 = i;
            else
              v18 = (a3 - v6) & ~((a3 - v6) >> 31);
            _u_charsToUChars_58(a1, v8, v18);
          }
          else
          {
            v17 = i;
          }
          v6 += v17;
        }
        if ( a2 && v6 < a3 )
          a2[v6] = 0;
        return v6;
      }
      if ( *(a1 + i) == 92 )
        break;
    }
    v20 = 0;
    if ( i )
    {
      if ( a2 )
      {
        v9 = i;
        if ( ((a3 - v6) & ~((a3 - v6) >> 31)) >= i )
          v10 = i;
        else
          v10 = (a3 - v6) & ~((a3 - v6) >> 31);
        _u_charsToUChars_58(a1, v8, v10);
      }
      else
      {
        v9 = i;
      }
      v6 += v9;
    }
    v11 = (a1 + i + 1);
    v12 = __strlen(v11);
    v13 = _u_unescapeAt_58(_charPtr_charAt, &v20, v12, v11);
    if ( v20 )
    {
      a1 += v20 + i + 1;
      if ( a2 && (v13 < 0x10000 ? (v14 = 1) : (v14 = 2), v14 <= (a3 - v6)) )
      {
        if ( HIWORD(v13) )
        {
          v16 = &a2[v6];
          *v16 = (v13 >> 10) - 10304;
          v16[1] = v13 & 0x3FF | 0xDC00;
          v6 += 2;
        }
        else
        {
          a2[v6++] = v13;
        }
      }
      else
      {
        if ( v13 < 0x10000 )
          v15 = 1;
        else
          v15 = 2;
        v6 += v15;
      }
      continue;
    }
    break;
  }
  v6 = 0;
  if ( a2 && a3 >= 1 )
  {
    v6 = 0;
    *a2 = 0;
  }
  return v6;
}
