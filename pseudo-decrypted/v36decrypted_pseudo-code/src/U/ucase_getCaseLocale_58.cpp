//
// Group: ucase_getCaseLocale_58
// Total functions: 1
//

//----- (00000000001B1E18) ----------------------------------------------------
__int64 __fastcall _ucase_getCaseLocale_58(_BYTE *a1, _DWORD *a2)
{
  __int64 result; // x0
  int v4; // w9
  int v5; // w9
  int v6; // w9
  unsigned __int8 *v7; // x8
  int v8; // w9
  int v9; // w9
  unsigned __int8 *v10; // x8
  int v11; // w8
  int v12; // w8

  if ( !a2 || (result = *a2, !result) )
  {
    result = 1;
    switch ( *a1 )
    {
      case 'A':
      case 'a':
        if ( (a1[1] | 0x20) != 0x7A )
          goto LABEL_48;
        v4 = a1[2];
        if ( (v4 | 0x20) == 0x65 )
          v4 = a1[3];
        if ( v4 && v4 != 95 && v4 != 45 )
          goto LABEL_48;
        result = 2;
        goto LABEL_11;
      case 'E':
      case 'e':
        if ( (a1[1] | 0x20) != 0x6C )
          goto LABEL_48;
        v5 = a1[2];
        if ( (v5 | 0x20) == 0x6C )
          v5 = a1[3];
        if ( v5 && v5 != 95 && v5 != 45 )
          goto LABEL_48;
        result = 4;
        if ( !a2 )
          return result;
        goto LABEL_12;
      case 'L':
      case 'l':
        v6 = a1[1];
        if ( (v6 | 0x20) == 0x69 )
        {
          v6 = a1[2];
          v7 = a1 + 3;
        }
        else
        {
          v7 = a1 + 2;
        }
        if ( (v6 | 0x20) != 0x74 )
          goto LABEL_48;
        v11 = *v7;
        if ( v11 )
        {
          if ( v11 != 95 && v11 != 45 )
            goto LABEL_48;
        }
        result = 3;
        if ( !a2 )
          return result;
        goto LABEL_12;
      case 'N':
      case 'n':
        if ( (a1[1] | 0x20) != 0x6C )
          goto LABEL_48;
        v8 = a1[2];
        if ( (v8 | 0x20) == 0x64 )
          v8 = a1[3];
        if ( v8 && v8 != 95 && v8 != 45 )
          goto LABEL_48;
        result = 5;
        if ( !a2 )
          return result;
        goto LABEL_12;
      case 'T':
      case 't':
        v9 = a1[1];
        if ( (v9 | 0x20) == 0x75 )
        {
          v9 = a1[2];
          v10 = a1 + 3;
        }
        else
        {
          v10 = a1 + 2;
        }
        if ( (v9 | 0x20) == 0x72 && ((v12 = *v10) == 0 || v12 == 95 || v12 == 45) )
        {
          result = 2;
          if ( !a2 )
            return result;
        }
        else
        {
LABEL_48:
          result = 1;
          if ( !a2 )
            return result;
        }
LABEL_12:
        *a2 = result;
        return result;
      default:
LABEL_11:
        if ( a2 )
          goto LABEL_12;
        return result;
    }
  }
  return result;
}
