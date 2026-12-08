//
// Group: OTOffsetToOTRecordListOfOTFeatureOTIntTypeunsignedshort2u
// Total functions: 1
//

//----- (0000000000A251F8) ----------------------------------------------------
__int64 __fastcall OT::OffsetTo<OT::RecordListOf<OT::Feature>,OT::IntType<unsigned short,2u>>::sanitize(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // x8
  unsigned __int64 v4; // x9
  unsigned __int64 v7; // x10
  unsigned __int8 *v8; // x21
  unsigned __int8 *v9; // x11
  unsigned __int64 v10; // x12
  unsigned __int64 v11; // x22
  unsigned __int8 *i; // x23
  unsigned int v13; // w9
  unsigned __int8 *v14; // x10
  unsigned __int64 v15; // x9
  unsigned __int8 *v16; // x10
  unsigned __int64 v17; // x8
  unsigned int v18; // w8
  int v19; // w9
  unsigned int v20; // w8
  int v21; // w9
  unsigned int v23; // [xsp+0h] [xbp-40h] BYREF
  unsigned __int8 *v24; // [xsp+8h] [xbp-38h]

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
    goto LABEL_27;
  if ( v4 < v8 )
    goto LABEL_27;
  if ( (v4 - v8) < 2 )
    goto LABEL_27;
  v9 = v8 + 2;
  if ( v3 > (v8 + 2) )
    goto LABEL_27;
  if ( v4 < v9 )
    goto LABEL_27;
  v10 = v8[1] | (*v8 << 8);
  if ( 6 * v10 > (v4 - v9) )
    goto LABEL_27;
  if ( !v10 )
    return 1;
  v11 = v10 - 1;
  for ( i = (v7 + a3 + 7); ; i += 6 )
  {
    v14 = i - 5;
    v13 = *(i - 5);
    v24 = v8;
    v23 = bswap32(v13);
    if ( v3 > (i - 5) )
      break;
    v15 = *(a2 + 16);
    if ( v15 < v14 )
      break;
    if ( (v15 - v14) < 6 )
      break;
    v16 = i - 1;
    if ( v3 > (i - 1) || v15 < v16 || (v15 - v16) < 2 )
      break;
    v17 = *i | (*(i - 1) << 8);
    if ( v17 && (OT::Feature::sanitize(&v8[v17], a2, &v23) & 1) == 0 )
    {
      v18 = *(a2 + 28);
      if ( v18 > 0x1F )
        break;
      v19 = *(a2 + 24);
      *(a2 + 28) = v18 + 1;
      if ( !v19 )
        break;
      *(i - 1) = 0;
      if ( !v11 )
        return 1;
    }
    else if ( !v11 )
    {
      return 1;
    }
    v3 = *(a2 + 8);
    --v11;
  }
LABEL_27:
  v20 = *(a2 + 28);
  if ( v20 <= 0x1F )
  {
    v21 = *(a2 + 24);
    *(a2 + 28) = v20 + 1;
    if ( v21 )
    {
      *a1 = 0;
      return 1;
    }
  }
  return 0;
}
