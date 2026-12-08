//
// Group: getVariantEx
// Total functions: 1
//

//----- (0000000000459670) ----------------------------------------------------
__int64 __fastcall _getVariantEx(char *a1, char a2, __int64 a3, int a4, char a5)
{
  char *v9; // x21
  signed int v10; // w22
  int v11; // w8
  char v12; // w0
  char v13; // w8
  char *v14; // x0
  int i; // w8
  char v16; // w0
  char v17; // w8

  v9 = a1;
  if ( a2 != 95 && a2 != 45 )
    goto LABEL_18;
  v10 = 0;
  v11 = *a1;
  if ( *a1 )
  {
    do
    {
      if ( v11 == 46 || v11 == 64 )
        break;
      if ( a5 )
      {
        if ( v10 < a4 )
          *(a3 + v10) = 95;
        ++v10;
      }
      if ( v10 < a4 )
      {
        v12 = _uprv_toupper_58(*v9);
        if ( v12 == 45 )
          v13 = 95;
        else
          v13 = v12;
        *(a3 + v10) = v13;
      }
      a5 = 0;
      ++v10;
      v11 = *++v9;
    }
    while ( *v9 );
  }
  if ( !v10 )
  {
LABEL_18:
    if ( a2 != 64 )
    {
      v14 = __strchr(v9, 64);
      if ( !v14 )
        return 0;
      v9 = v14 + 1;
    }
    v10 = 0;
    for ( i = *v9; *v9; i = *++v9 )
    {
      if ( i == 46 || i == 64 )
        break;
      if ( a5 )
      {
        if ( v10 < a4 )
          *(a3 + v10) = 95;
        ++v10;
      }
      if ( v10 < a4 )
      {
        v16 = _uprv_toupper_58(*v9);
        if ( (v16 & 0xFE) == 0x2C )
          v17 = 95;
        else
          v17 = v16;
        *(a3 + v10) = v17;
      }
      a5 = 0;
      ++v10;
    }
  }
  return v10;
}
