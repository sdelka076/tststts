//
// Group: OTHeadlessArrayOfOTGlyphIDOTIntTypeunsignedshort2u
// Total functions: 1
//

//----- (0000000000A59F50) ----------------------------------------------------
__int64 __fastcall OT::HeadlessArrayOf<OT::GlyphID,OT::IntType<unsigned short,2u>>::serialize(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 result; // x0
  void *v7; // x0
  __int64 v8; // x23
  __int64 v11; // x8
  void *v12; // x0
  int v13; // w9
  __int64 v14; // x23
  __int64 v15; // x8
  unsigned int v16; // w12
  unsigned int v17; // w8
  unsigned __int64 v18; // x9
  __int16 v19; // w12
  unsigned int v20; // w10
  __int64 v21; // x8

  if ( *(a2 + 32) )
    goto LABEL_2;
  v7 = *(a2 + 24);
  v8 = (a1 - v7 + 2);
  if ( *(a2 + 16) - v7 < v8 )
    goto LABEL_2;
  __memset(v7, 0, (a1 - v7 + 2));
  v11 = *(a2 + 24);
  result = 0;
  *(a2 + 24) = v11 + v8;
  if ( !a1 || !v11 )
    return result;
  *a1 = bswap32(a4) >> 16;
  if ( !a4 )
    return 1;
  if ( *(a2 + 32) )
    goto LABEL_2;
  v12 = *(a2 + 24);
  v13 = 2 * a4;
  if ( !a4 )
    v13 = 2;
  v14 = (a1 + v13 - v12);
  if ( *(a2 + 16) - v12 < v14 )
  {
LABEL_2:
    result = 0;
    *(a2 + 32) = 1;
    return result;
  }
  __memset(v12, 0, (a1 + v13 - v12));
  v15 = *(a2 + 24);
  *(a2 + 24) = v15 + v14;
  if ( v15 )
  {
    v16 = *a3;
    v17 = a4 - 1;
    if ( a4 != 1 )
    {
      v18 = 0;
      do
      {
        if ( v18 >= v16 )
          v19 = 0;
        else
          v19 = *(*(a3 + 8) + 2 * v18);
        a1[v18 + 1] = v19;
        v16 = *a3;
        ++v18;
      }
      while ( v17 != v18 );
    }
    if ( v16 < v17 )
      v17 = v16;
    v20 = v16 - v17;
    v21 = *(a3 + 8) + 2LL * v17;
    *a3 = v20;
    *(a3 + 8) = v21;
    return 1;
  }
  return 0;
}
