//
// Group: OTOffsetToOTOffsetListOfOTSubstLookupOTIntTypeunsignedshort2u
// Total functions: 1
//

//----- (0000000000A24248) ----------------------------------------------------
__int64 __fastcall OT::OffsetTo<OT::OffsetListOf<OT::SubstLookup>,OT::IntType<unsigned short,2u>>::sanitize(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x8
  unsigned __int64 v7; // x10
  unsigned __int8 *v8; // x21
  unsigned __int8 *v9; // x22
  unsigned __int64 v10; // x23
  unsigned __int64 v11; // x8
  unsigned int v12; // w8
  int v13; // w9
  unsigned int v14; // w8
  int v15; // w9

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
  if ( v3 > a3 + v7 )
    goto LABEL_23;
  if ( v4 < v8 )
    goto LABEL_23;
  if ( (v4 - v8) < 2 )
    goto LABEL_23;
  v9 = v8 + 2;
  if ( v3 > (v8 + 2) )
    goto LABEL_23;
  if ( v4 < v9 )
    goto LABEL_23;
  v10 = v8[1] | (*v8 << 8);
  if ( v4 - v9 < (2 * v10) )
    goto LABEL_23;
  if ( !v10 )
    return 1;
  while ( (v4 - v9) >= 2 )
  {
    v11 = v9[1] | (*v9 << 8);
    if ( v11 && (OT::SubstLookup::sanitize(&v8[v11], a2) & 1) == 0 )
    {
      v12 = *(a2 + 28);
      if ( v12 > 0x1F )
        break;
      v13 = *(a2 + 24);
      *(a2 + 28) = v12 + 1;
      if ( !v13 )
        break;
      *v9 = 0;
      if ( !--v10 )
        return 1;
    }
    else if ( !--v10 )
    {
      return 1;
    }
    v9 += 2;
    if ( *(a2 + 8) <= v9 )
    {
      v4 = *(a2 + 16);
      if ( v4 >= v9 )
        continue;
    }
    break;
  }
LABEL_23:
  v14 = *(a2 + 28);
  if ( v14 <= 0x1F )
  {
    v15 = *(a2 + 24);
    *(a2 + 28) = v14 + 1;
    if ( v15 )
    {
      *a1 = 0;
      return 1;
    }
  }
  return 0;
}
