//
// Group: ZSTD_isRLE
// Total functions: 1
//

//----- (0000000000B10E4C) ----------------------------------------------------
int __fastcall _ZSTD_isRLE(const BYTE *src, size_t length)
{
  size_t v3; // x9
  const BYTE *v4; // x12
  const BYTE *v5; // x11
  unsigned __int64 v6; // x11
  unsigned __int64 v7; // x10
  __int64 v8; // x13
  __int64 v9; // t1
  unsigned __int64 v10; // x13
  const BYTE *v11; // x13
  size_t v12; // x10
  __int64 v13; // x8
  const BYTE *i; // x9

  if ( length == 1 )
    return 1;
  v3 = length & 0x1F;
  if ( (length & 0x1F) != 0 )
  {
    v4 = src;
    v5 = src + 1;
    if ( (v3 - 7) >= 2 )
    {
      v6 = *(src + 1) ^ *src;
      if ( v6 )
      {
        v7 = __clz(__rbit64(v6)) >> 3;
        goto LABEL_22;
      }
      v5 = src + 9;
      while ( v5 < &src[v3 - 7] )
      {
        v8 = *(v5 - 1);
        v9 = *v5;
        v5 += 8;
        v10 = v9 ^ v8;
        if ( v10 )
        {
          v5 = &v5[(__clz(__rbit64(v10)) >> 3) - 8];
          goto LABEL_21;
        }
      }
      v4 = v5 - 1;
    }
    v11 = &src[v3];
    if ( v5 < &src[v3 - 3] && *v4 == *v5 )
    {
      v5 += 4;
      v4 += 4;
    }
    if ( v5 < v11 - 1 && *v4 == *v5 )
    {
      v5 += 2;
      v4 += 2;
    }
    if ( v5 < v11 && *v4 == *v5 )
      ++v5;
LABEL_21:
    v7 = v5 - (src + 1);
LABEL_22:
    if ( v7 != v3 - 1 )
      return 0;
  }
  if ( length < 0x20 )
    return 1;
  v12 = length - v3;
  v13 = 0x101010101010101LL * *src;
  for ( i = &src[v3 + 16]; *(i - 2) == v13 && *(i - 1) == v13 && *i == v13 && *(i + 1) == v13; i += 32 )
  {
    v12 -= 32LL;
    if ( !v12 )
      return 1;
  }
  return 0;
}
