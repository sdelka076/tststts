//
// Group: OTOffsetToOTOffsetListOfOTLookupOTIntTypeunsignedshort2u
// Total functions: 1
//

//----- (00000000009CD16C) ----------------------------------------------------
__int64 __fastcall OT::OffsetTo<OT::OffsetListOf<OT::Lookup>,OT::IntType<unsigned short,2u>>::sanitize(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x11
  unsigned __int64 v5; // x8
  unsigned __int8 *v6; // x8
  unsigned __int8 *v7; // x12
  unsigned __int64 v8; // x10
  unsigned __int8 *i; // x11
  unsigned __int64 v10; // x12
  unsigned __int64 v11; // x13
  unsigned __int8 *v12; // x13
  _BYTE *v13; // x14
  _BYTE *v14; // x16
  unsigned __int64 v15; // x13
  unsigned int v16; // w9
  int v17; // w12
  unsigned int v18; // w8
  int v19; // w9

  v3 = *(a2 + 8);
  if ( v3 > a1 )
    return 0;
  v4 = *(a2 + 16);
  if ( v4 < a1 || (v4 - a1) < 2 )
    return 0;
  v5 = a1[1] | (*a1 << 8);
  if ( !v5 )
    return 1;
  v6 = (a3 + v5);
  if ( v3 > v6 )
    goto LABEL_36;
  if ( v4 < v6 )
    goto LABEL_36;
  if ( (v4 - v6) < 2 )
    goto LABEL_36;
  v7 = v6 + 2;
  if ( v3 > (v6 + 2) )
    goto LABEL_36;
  if ( v4 < v7 )
    goto LABEL_36;
  v8 = v6[1] | (*v6 << 8);
  if ( v4 - v7 < (2 * v8) )
    goto LABEL_36;
  if ( !v8 )
    return 1;
  for ( i = v6 + 2; v3 <= i; i += 2 )
  {
    v10 = *(a2 + 16);
    if ( v10 < i || (v10 - i) < 2 )
      break;
    v11 = i[1] | (*i << 8);
    if ( v11
      && ((v12 = &v6[v11], v3 > v12)
       || v10 < v12
       || (v10 - v12) < 6
       || (v13 = v12 + 4, v3 > (v12 + 4))
       || v10 < v13
       || (v10 - v13) < 2
       || (v14 = v12 + 6, v3 > (v12 + 6))
       || v10 < v14
       || v10 - v14 < (2 * (v12[5] | (v12[4] << 8)))
       || (v12[3] & 0x10) != 0
       && ((v15 = &v12[2 * (v12[5] | (v12[4] << 8)) + 6], v3 > v15) || v10 < v15 || (v10 - v15) <= 1)) )
    {
      v16 = *(a2 + 28);
      if ( v16 > 0x1F )
        break;
      v17 = *(a2 + 24);
      *(a2 + 28) = v16 + 1;
      if ( !v17 )
        break;
      *i = 0;
      if ( !--v8 )
        return 1;
    }
    else if ( !--v8 )
    {
      return 1;
    }
    v3 = *(a2 + 8);
  }
LABEL_36:
  v18 = *(a2 + 28);
  if ( v18 <= 0x1F )
  {
    v19 = *(a2 + 24);
    *(a2 + 28) = v18 + 1;
    if ( v19 )
    {
      *a1 = 0;
      return 1;
    }
  }
  return 0;
}
