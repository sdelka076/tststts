//
// Group: HUF_compress4X_usingCTable_internal
// Total functions: 1
//

//----- (0000000000B8C6F4) ----------------------------------------------------
char *__fastcall _HUF_compress4X_usingCTable_internal(
        char *dst,
        size_t dstSize,
        unsigned __int8 *src,
        size_t srcSize,
        const HUF_CElt *CTable,
        int bmi2)
{
  char *result; // x0
  char *v9; // x25
  size_t v10; // x23
  int v14; // w5
  char *v15; // x26
  char *v16; // x24
  int v17; // w5
  char *v18; // x24
  int v19; // w5
  unsigned __int8 *v20; // x8
  char *v21; // x21

  result = 0;
  if ( dstSize >= 0x11 && srcSize >= 0xC )
  {
    v9 = dst + 6;
    v10 = (srcSize + 3) >> 2;
    result = _HUF_compress1X_usingCTable_internal(dst + 6, dstSize - 6, src, v10, CTable, bmi2);
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
      if ( result )
      {
        v15 = &dst[dstSize];
        v16 = &result[v9];
        *dst = result;
        result = _HUF_compress1X_usingCTable_internal(
                   &result[v9],
                   v15 - &result[v9],
                   &src[v10],
                   (srcSize + 3) >> 2,
                   CTable,
                   v14);
        if ( result <= 0xFFFFFFFFFFFFFF88LL )
        {
          if ( result )
          {
            v18 = &result[v16];
            *(dst + 1) = result;
            result = _HUF_compress1X_usingCTable_internal(
                       v18,
                       v15 - v18,
                       &src[v10 + v10],
                       (srcSize + 3) >> 2,
                       CTable,
                       v17);
            if ( result <= 0xFFFFFFFFFFFFFF88LL )
            {
              if ( result )
              {
                v20 = &src[srcSize];
                v21 = &result[v18];
                *(dst + 2) = result;
                result = _HUF_compress1X_usingCTable_internal(
                           &result[v18],
                           v15 - &result[v18],
                           &src[v10 + v10 + v10],
                           v20 - &src[v10 + v10 + v10],
                           CTable,
                           v19);
                if ( result <= 0xFFFFFFFFFFFFFF88LL )
                {
                  if ( result )
                    return (&result[v21] - dst);
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
// B8C780: variable 'v14' is possibly undefined
// B8C7B0: variable 'v17' is possibly undefined
// B8C7E0: variable 'v19' is possibly undefined
