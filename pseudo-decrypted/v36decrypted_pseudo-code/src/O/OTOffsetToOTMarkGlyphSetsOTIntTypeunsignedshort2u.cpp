//
// Group: OTOffsetToOTMarkGlyphSetsOTIntTypeunsignedshort2u
// Total functions: 1
//

//----- (00000000009B364C) ----------------------------------------------------
__int64 __fastcall OT::OffsetTo<OT::MarkGlyphSets,OT::IntType<unsigned short,2u>>::sanitize(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x8
  unsigned __int64 v7; // x10
  unsigned __int16 *v8; // x21
  unsigned __int16 *v9; // x10
  unsigned __int8 *v10; // x22
  unsigned __int64 v11; // x23
  unsigned int v13; // w8
  int v14; // w9

  v3 = *(a2 + 8);
  if ( v3 > a1 )
    return 0;
  v4 = *(a2 + 16);
  if ( v4 < a1 || (v4 - a1) < 2 )
    return 0;
  v7 = a1[1] | (*a1 << 8);
  if ( !v7 )
    return 1;
  v8 = (a3 + v7);
  if ( v3 > a3 + v7 || v4 < v8 || (v4 - v8) < 2 )
    goto LABEL_19;
  if ( bswap32(*v8) >> 16 != 1 )
    return 1;
  v9 = v8 + 1;
  if ( v3 > (v8 + 1) )
    goto LABEL_19;
  if ( v4 < v9 )
    goto LABEL_19;
  if ( (v4 - v9) < 2 )
    goto LABEL_19;
  v10 = (v8 + 2);
  if ( v3 > (v8 + 2) )
    goto LABEL_19;
  if ( v4 < v10 )
    goto LABEL_19;
  v11 = *(v8 + 3) | (*(v8 + 2) << 8);
  if ( v4 - v10 < (4 * v11) )
    goto LABEL_19;
  if ( !v11 )
    return 1;
  while ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned int,4u>>::sanitize(v10, a2, v8) & 1) != 0 )
  {
    --v11;
    v10 += 4;
    if ( !v11 )
      return 1;
  }
LABEL_19:
  v13 = *(a2 + 28);
  if ( v13 <= 0x1F )
  {
    v14 = *(a2 + 24);
    *(a2 + 28) = v13 + 1;
    if ( v14 )
    {
      *a1 = 0;
      return 1;
    }
  }
  return 0;
}
