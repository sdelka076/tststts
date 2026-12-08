//
// Group: addExtensionToList
// Total functions: 1
//

//----- (000000000023561C) ----------------------------------------------------
__int64 __fastcall _addExtensionToList(const char ***a1, const char **a2, char a3)
{
  const char **v3; // x8
  const char **v7; // x26
  const char *v8; // x0
  const char **v9; // x28
  int v10; // w23
  int v11; // w0
  int v12; // w9
  int v13; // w8
  int v14; // w23
  const char *v15; // x24
  const char *v16; // x25
  __int64 result; // x0
  const char ***v18; // x8

  v3 = *a1;
  if ( *a1 )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = *a2;
      v9 = v3;
      if ( !a3 )
        break;
      v10 = __strlen(v8);
      v11 = __strlen(*v9);
      if ( v10 == 1 && v11 == 1 )
      {
        v12 = **a2;
        v13 = **v9;
        v14 = v12 - v13;
        if ( v12 == v13 )
          return 0;
        if ( v12 == 120 )
          goto LABEL_3;
        if ( v13 == 120 )
          goto LABEL_24;
LABEL_10:
        if ( v14 < 0 )
          goto LABEL_24;
LABEL_11:
        if ( !v14 )
          return 0;
        goto LABEL_3;
      }
      if ( v10 == 1 )
      {
        v14 = **a2 - 117;
        if ( v14 < 0 )
          goto LABEL_24;
        goto LABEL_11;
      }
      if ( v11 == 1 )
      {
        v14 = 117 - **v9;
        if ( v14 < 0 )
          goto LABEL_24;
        goto LABEL_11;
      }
      v15 = *a2;
      v16 = *v9;
      result = __strcmp(*a2, *v9);
      if ( !result )
        return result;
      v14 = result;
      if ( __strcmp(v16, LOCALE_ATTRIBUTE_KEY) )
      {
        if ( !__strcmp(v15, LOCALE_ATTRIBUTE_KEY) )
        {
LABEL_24:
          v18 = (v7 + 2);
          if ( !v7 )
            v18 = a1;
          *v18 = a2;
          a2[2] = v9;
          return 1;
        }
        goto LABEL_10;
      }
LABEL_3:
      v3 = v9[2];
      v7 = v9;
      if ( !v3 )
      {
        v9[2] = a2;
        a2[2] = 0;
        return 1;
      }
    }
    v14 = __strcmp(v8, *v3);
    if ( v14 < 0 )
      goto LABEL_24;
    goto LABEL_11;
  }
  a2[2] = 0;
  *a1 = a2;
  return 1;
}
