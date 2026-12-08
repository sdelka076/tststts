//
// Group: uhash_compareIChars_58
// Total functions: 1
//

//----- (000000000060067C) ----------------------------------------------------
bool __fastcall _uhash_compareIChars_58(unsigned __int8 *a1, unsigned __int8 *a2)
{
  _BOOL8 result; // x0
  unsigned __int8 *v4; // x19
  __int64 v5; // x0
  unsigned __int8 *v6; // x20
  int v7; // w21
  unsigned int v8; // t1
  int v9; // w8

  if ( a1 == a2 )
    return 1;
  result = 0;
  if ( a1 )
  {
    v4 = a2;
    if ( a2 )
    {
      v5 = *a1;
      if ( *a1 )
      {
        v6 = a1 + 1;
        while ( 1 )
        {
          v7 = _uprv_asciitolower_58(v5);
          if ( v7 != _uprv_asciitolower_58(*v4) )
            break;
          v8 = *v6++;
          v5 = v8;
          ++v4;
          if ( !v8 )
            goto LABEL_8;
        }
        v9 = *(v6 - 1);
      }
      else
      {
LABEL_8:
        v9 = 0;
      }
      return v9 == *v4;
    }
  }
  return result;
}
