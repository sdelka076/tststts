//
// Group: ZSTD_fseBitCost
// Total functions: 2
//

//----- (000000000017EE50) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_fseBitCost(const FSE_CTable *ctable, const unsigned int *count, const unsigned int max)
{
  return _ZSTD_fseBitCost(ctable, count, max);
}

//----- (0000000000B12A80) ----------------------------------------------------
size_t __fastcall _ZSTD_fseBitCost(const FSE_CTable *ctable, const unsigned int *count, const unsigned int max)
{
  int v3; // w8
  __int64 v4; // x12
  unsigned __int64 v6; // x9
  unsigned int v7; // w10
  __int64 v8; // x14
  FSE_CTable v9; // w15
  unsigned int v10; // w15

  v3 = *ctable;
  v4 = 1;
  if ( *ctable )
    v4 = 1 << (v3 - 1);
  if ( *(ctable + 1) < max )
    return -1;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = count[v7];
    if ( v8 )
      break;
LABEL_9:
    if ( ++v7 > max )
      return v6 >> 8;
  }
  v9 = ctable[2 * v7 + 2 + v4];
  v10 = ((HIWORD(v9) + 1) << 8) - (((-1 << v3) - v9 + ((HIWORD(v9) + 1) << 16)) << 8 >> v3);
  if ( v10 < (v3 << 8) + 256 )
  {
    v6 += v10 * v8;
    goto LABEL_9;
  }
  return -1;
}
