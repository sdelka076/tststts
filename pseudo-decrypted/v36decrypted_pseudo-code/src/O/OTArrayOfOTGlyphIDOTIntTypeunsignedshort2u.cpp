//
// Group: OTArrayOfOTGlyphIDOTIntTypeunsignedshort2u
// Total functions: 1
//

//----- (0000000000A6804C) ----------------------------------------------------
bool __fastcall OT::ArrayOf<OT::GlyphID,OT::IntType<unsigned short,2u>>::serialize(
        _WORD *a1,
        __int64 a2,
        unsigned int a3)
{
  void *v6; // x0
  __int64 v7; // x22
  __int64 v9; // x8
  void *v10; // x0
  signed __int64 v11; // x20
  __int64 v12; // x8

  if ( *(a2 + 32) )
    goto LABEL_2;
  v6 = *(a2 + 24);
  v7 = (a1 - v6 + 2);
  if ( *(a2 + 16) - v6 < v7 )
    goto LABEL_2;
  __memset(v6, 0, (a1 - v6 + 2));
  v9 = *(a2 + 24);
  *(a2 + 24) = v9 + v7;
  if ( !a1 || !v9 )
    return 0;
  *a1 = bswap32(a3) >> 16;
  if ( *(a2 + 32) || (v10 = *(a2 + 24), v11 = a1 + 2 * a3 - v10 + 2, *(a2 + 16) - v10 < v11) )
  {
LABEL_2:
    *(a2 + 32) = 1;
    return 0;
  }
  __memset(v10, 0, v11);
  v12 = *(a2 + 24);
  *(a2 + 24) = v12 + v11;
  return v12 != 0;
}
