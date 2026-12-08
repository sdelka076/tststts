//
// Group: read_buf
// Total functions: 1
//

//----- (0000000000401030) ----------------------------------------------------
__int64 __fastcall _read_buf(__int64 a1, void *a2, unsigned int a3)
{
  unsigned int v3; // w8
  unsigned int v4; // w20
  const void *v6; // x1
  int v8; // w8
  __int64 v9; // x0
  __int64 v10; // x9

  v3 = *(a1 + 8);
  if ( v3 <= a3 )
    v4 = *(a1 + 8);
  else
    v4 = a3;
  if ( v4 )
  {
    v6 = *a1;
    *(a1 + 8) = v3 - v4;
    __memcpy(a2, v6, v4);
    v8 = *(*(a1 + 56) + 48LL);
    if ( v8 == 2 )
    {
      v9 = _crc32(*(a1 + 96), a2, v4);
    }
    else
    {
      if ( v8 != 1 )
      {
LABEL_10:
        v10 = *(a1 + 16) + v4;
        *a1 += v4;
        *(a1 + 16) = v10;
        return v4;
      }
      v9 = _adler32_0(*(a1 + 96), a2, v4);
    }
    *(a1 + 96) = v9;
    goto LABEL_10;
  }
  return v4;
}
