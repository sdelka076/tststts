//
// Group: OTLookup
// Total functions: 1
//

//----- (0000000000A4E510) ----------------------------------------------------
__int64 __fastcall OT::Lookup::serialize(__int64 a1, __int64 a2, __int16 a3, int a4, unsigned int a5)
{
  __int64 result; // x0
  void *v8; // x0
  __int64 v9; // x24
  __int64 v13; // x8
  void *v14; // x0
  __int64 v15; // x23
  __int64 v16; // x8
  void *v17; // x0
  signed __int64 v18; // x22
  __int64 v19; // x8
  unsigned __int64 v20; // x8

  if ( *(a2 + 32) )
    goto LABEL_2;
  v8 = *(a2 + 24);
  v9 = (a1 - v8 + 6);
  if ( *(a2 + 16) - v8 < v9 )
    goto LABEL_2;
  __memset(v8, 0, (a1 - v8 + 6));
  v13 = *(a2 + 24);
  result = 0;
  *(a2 + 24) = v13 + v9;
  if ( !a1 || !v13 )
    return result;
  *(a1 + 1) = a3;
  *a1 = HIBYTE(a3);
  *(a1 + 2) = BYTE1(a4);
  *(a1 + 3) = a4;
  if ( *(a2 + 32) )
    goto LABEL_2;
  v14 = *(a2 + 24);
  v15 = (a1 - v14 + 6);
  if ( *(a2 + 16) - v14 < v15 )
    goto LABEL_2;
  __memset(v14, 0, (a1 - v14 + 6));
  v16 = *(a2 + 24);
  result = 0;
  *(a2 + 24) = v16 + v15;
  if ( !v16 )
    return result;
  *(a1 + 4) = bswap32(a5) >> 16;
  if ( *(a2 + 32) || (v17 = *(a2 + 24), v18 = a1 + 2 * a5 - v17 + 6, *(a2 + 16) - v17 < v18) )
  {
LABEL_2:
    result = 0;
    *(a2 + 32) = 1;
    return result;
  }
  __memset(v17, 0, v18);
  v19 = *(a2 + 24);
  *(a2 + 24) = v19 + v18;
  if ( !v19 )
    return 0;
  if ( (*(a1 + 3) & 0x10) != 0 )
  {
    v20 = a1 + 4 + 2 * (*(a1 + 5) | (*(a1 + 4) << 8));
    *(v20 + 2) = HIBYTE(a4);
    *(v20 + 3) = BYTE2(a4);
  }
  return 1;
}
