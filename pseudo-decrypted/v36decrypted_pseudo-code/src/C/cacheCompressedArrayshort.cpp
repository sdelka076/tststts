//
// Group: cacheCompressedArrayshort
// Total functions: 1
//

//----- (00000000009DCB94) ----------------------------------------------------
__int64 __fastcall cacheCompressedArray<short>(FILE *s, _DWORD *a2, int a3, unsigned __int16 *a4)
{
  unsigned __int16 *v8; // x9
  unsigned __int16 v9; // w10
  int v10; // w8
  __int64 v11; // x11
  unsigned __int8 v12; // w13
  unsigned __int16 v13; // w14
  int v14; // t1
  unsigned int v15; // w16
  int v16; // w8
  int v17; // w0
  unsigned __int16 v18; // w8
  int v19; // w23
  __int64 v20; // x22
  unsigned __int16 *v21; // x21
  char v22; // w24
  int v23; // w24
  int v24; // w23
  int v25; // w0
  int v26; // w9
  __int64 v27; // x20
  unsigned __int16 *v28; // x21
  char v29; // w22
  int v30; // w23
  int v31; // w0
  char v32; // w20
  _WORD v34[2]; // [xsp+4h] [xbp-3Ch] BYREF
  _BYTE v35[4]; // [xsp+8h] [xbp-38h] BYREF
  int ptr; // [xsp+Ch] [xbp-34h] BYREF

  if ( a3 < 2 )
  {
    v16 = 3;
  }
  else
  {
    v8 = a4 + 1;
    v9 = *a4;
    v10 = 0;
    v11 = a3 - 1LL;
    v12 = 1;
    do
    {
      v14 = *v8++;
      v13 = v14;
      v15 = (v14 != v9) | ((v12 + 1) >> 8);
      if ( v15 )
        v12 = 1;
      else
        ++v12;
      if ( v15 )
      {
        v10 += 3;
        v9 = v13;
      }
      --v11;
    }
    while ( v11 );
    v16 = v10 + 3;
  }
  ptr = v16;
  v17 = __fwrite(&ptr, 4u, 1u, s);
  v35[0] = 1;
  v18 = *a4;
  v19 = v17 != 1;
  v34[0] = *a4;
  if ( a3 >= 2 )
  {
    if ( a2 )
    {
      v20 = a3 - 1LL;
      v21 = a4 + 1;
      v22 = 1;
      do
      {
        if ( *v21 != v18 || v22 == -1 )
        {
          v23 = 1;
          if ( __fwrite(v35, 1u, 1u, s) == 1 )
          {
            v23 = 0;
            ++*a2;
          }
          v24 = v19 | v23;
          v22 = 1;
          v25 = __fwrite(v34, 2u, 1u, s);
          v26 = 1;
          if ( v25 == 1 )
          {
            v26 = 0;
            *a2 += 2;
          }
          v35[0] = 1;
          v18 = *v21;
          v19 = v24 | v26;
          v34[0] = *v21;
        }
        else
        {
          v35[0] = ++v22;
        }
        --v20;
        ++v21;
      }
      while ( v20 );
    }
    else
    {
      v27 = a3 - 1LL;
      v28 = a4 + 1;
      v29 = 1;
      do
      {
        if ( *v28 != v18 || v29 == -1 )
        {
          v29 = 1;
          v30 = v19 | (__fwrite(v35, 1u, 1u, s) != 1);
          v31 = __fwrite(v34, 2u, 1u, s);
          v35[0] = 1;
          v18 = *v28;
          v19 = v30 | (v31 != 1);
          v34[0] = *v28;
        }
        else
        {
          v35[0] = ++v29;
        }
        --v27;
        ++v28;
      }
      while ( v27 );
    }
  }
  v32 = v19 | (__fwrite(v35, 1u, 1u, s) != 1);
  return v32 & 1u | (__fwrite(v34, 2u, 1u, s) != 1);
}
