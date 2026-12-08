//
// Group: uprv_convertToPosix_58
// Total functions: 1
//

//----- (000000000023F408) ----------------------------------------------------
__int64 __fastcall _uprv_convertToPosix_58(int a1, void *a2, int a3, int *a4)
{
  __int64 v7; // x8
  _DWORD *v8; // x10
  unsigned int v9; // w11
  __int64 v10; // x12
  _DWORD *v11; // x8
  const void *v12; // x23
  int v13; // w0
  int v14; // w22
  int v15; // w8
  int v16; // w8

  v7 = 0;
  while ( 1 )
  {
    v8 = *(&gPosixIDmap + v7 + 8);
    if ( (a1 & 0x3FF) == *v8 )
      break;
    v7 += 16;
    if ( v7 == 2256 )
      goto LABEL_16;
  }
  v9 = 0;
  while ( 1 )
  {
    v10 = v9;
    if ( v8[4 * v9] == a1 )
      break;
    if ( ++v9 > *(&gPosixIDmap + v7) )
    {
      v10 = 0;
      break;
    }
  }
  v11 = &v8[4 * v10];
  v12 = *(v11 + 1);
  if ( !v12 )
  {
LABEL_16:
    v14 = -1;
    v16 = 1;
    goto LABEL_20;
  }
  v13 = __strlen(*(v11 + 1));
  v14 = v13;
  if ( v13 <= a3 )
    v15 = v13;
  else
    v15 = a3;
  __memcpy(a2, v12, v15);
  if ( v14 >= a3 )
  {
    if ( v14 == a3 )
      v16 = -124;
    else
      v16 = 15;
  }
  else
  {
    *(a2 + v14) = 0;
    v16 = 0;
    if ( *a4 != -124 )
      return v14;
  }
LABEL_20:
  *a4 = v16;
  return v14;
}
