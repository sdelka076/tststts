//
// Group: skip_procedure
// Total functions: 1
//

//----- (0000000000AD65C0) ----------------------------------------------------
FT_Error __fastcall _skip_procedure(FT_Byte **acur, FT_Byte *limit)
{
  FT_Byte *v2; // x8
  int v5; // w21
  unsigned int v6; // w9
  FT_Error result; // w0
  __int64 v8; // x9
  FT_Byte *j; // x8
  FT_Byte v10; // t1
  int v11; // w9
  unsigned int v12; // w9
  FT_Byte *i; // x8
  FT_Byte v14; // t1
  FT_Byte *v15; // [xsp+8h] [xbp-28h] BYREF

  v2 = *acur;
  v15 = *acur;
  if ( v15 >= limit )
  {
    result = 0;
    goto LABEL_49;
  }
  v5 = 0;
  do
  {
    v6 = *v2;
    result = 0;
    if ( v6 <= 0x3B )
    {
      if ( v6 != 37 )
      {
        if ( v6 == 40 )
        {
          result = _skip_literal_string(&v15, limit);
          v2 = v15;
        }
        goto LABEL_42;
      }
      for ( i = v2 + 1; ; ++i )
      {
        if ( v6 == 10 || v6 == 13 )
        {
          v2 = i - 1;
          goto LABEL_40;
        }
        if ( limit == i )
          break;
        v14 = *i;
        LOBYTE(v6) = v14;
      }
      v2 = limit;
LABEL_40:
      result = 0;
LABEL_41:
      v15 = v2;
      goto LABEL_42;
    }
    switch ( v6 )
    {
      case '<':
        while ( ++v2 < limit )
        {
          do
          {
            v8 = *v2;
            if ( v8 > 0x25 )
              break;
            if ( ((1LL << v8) & 0x100003601LL) == 0 )
            {
              if ( v8 != 37 )
                break;
              for ( j = v2 + 1; ; ++j )
              {
                if ( v8 == 10 || v8 == 13 )
                {
                  v2 = j - 1;
                  goto LABEL_12;
                }
                if ( limit == j )
                  break;
                v10 = *j;
                LOBYTE(v8) = v10;
              }
              v2 = limit;
            }
LABEL_12:
            ;
          }
          while ( ++v2 < limit );
          if ( v2 >= limit )
            break;
          v11 = *v2;
          if ( (v11 - 48) > 9 )
          {
            v12 = v11 - 65;
            if ( v12 > 0x25 || ((1LL << v12) & 0x3F0000003FLL) == 0 )
              break;
          }
        }
        if ( v2 >= limit || *v2 == 62 )
        {
          result = 0;
          ++v2;
        }
        else
        {
          result = 3;
        }
        goto LABEL_41;
      case '{':
        result = 0;
        ++v5;
        break;
      case '}':
        result = 0;
        if ( !--v5 )
        {
          v15 = ++v2;
          goto LABEL_49;
        }
        break;
    }
LABEL_42:
    v15 = ++v2;
  }
  while ( !result && v2 < limit );
  if ( v5 )
    result = 3;
LABEL_49:
  *acur = v2;
  return result;
}
