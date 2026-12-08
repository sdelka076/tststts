//
// Group: OTLigatureSubst
// Total functions: 1
//

//----- (00000000009D4B44) ----------------------------------------------------
__int64 __fastcall OT::LigatureSubst::dispatch<OT::hb_sanitize_context_t>(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v5; // x9
  unsigned __int8 *v6; // x10
  unsigned __int64 v7; // x8
  unsigned __int8 *v8; // x10
  __int64 result; // x0
  unsigned __int64 v10; // x21
  unsigned __int8 *v11; // x22
  unsigned __int64 v12; // x8
  unsigned int v13; // w8
  int v14; // w9

  if ( *(a2 + 8) > a1 )
    return 0;
  v2 = *(a2 + 16);
  if ( v2 < a1 || (v2 - a1) < 2 )
    return 0;
  if ( bswap32(*a1) >> 16 != 1 )
    return 1;
  if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 2, a2, a1) & 1) == 0 )
    return 0;
  v5 = *(a2 + 8);
  v6 = a1 + 4;
  if ( v5 > (a1 + 4) )
    return 0;
  v7 = *(a2 + 16);
  if ( v7 < v6 || (v7 - v6) < 2 )
    return 0;
  v8 = a1 + 6;
  result = 0;
  if ( v5 > (a1 + 6) || v7 < v8 )
    return result;
  v10 = a1[5] | (a1[4] << 8);
  if ( v7 - v8 < (2 * v10) )
    return 0;
  if ( !v10 )
    return 1;
  result = 0;
  if ( v5 <= (a1 + 6) && v7 >= (a1 + 6) )
  {
    v11 = a1 + 6;
    while ( (v7 - v11) >= 2 )
    {
      v12 = v11[1] | (*v11 << 8);
      if ( v12
        && (OT::ArrayOf<OT::OffsetTo<OT::Ligature,OT::IntType<unsigned short,2u>>,OT::IntType<unsigned short,2u>>::sanitize(
              &a1[v12],
              a2,
              &a1[v12])
          & 1) == 0 )
      {
        v13 = *(a2 + 28);
        if ( v13 > 0x1F )
          return 0;
        v14 = *(a2 + 24);
        *(a2 + 28) = v13 + 1;
        if ( !v14 )
          return 0;
        *v11 = 0;
        if ( !--v10 )
          return 1;
      }
      else if ( !--v10 )
      {
        return 1;
      }
      v11 += 2;
      if ( *(a2 + 8) <= v11 )
      {
        v7 = *(a2 + 16);
        if ( v7 >= v11 )
          continue;
      }
      return 0;
    }
    return 0;
  }
  return result;
}
