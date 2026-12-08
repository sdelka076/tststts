//
// Group: OTOffsetToOTAnchorMatrixOTIntTypeunsignedshort2u
// Total functions: 1
//

//----- (0000000000A70EF0) ----------------------------------------------------
__int64 __fastcall OT::OffsetTo<OT::AnchorMatrix,OT::IntType<unsigned short,2u>>::sanitize<unsigned int>(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned __int64 v4; // x9
  unsigned __int64 v5; // x8
  unsigned __int64 v8; // x10
  unsigned __int8 *v9; // x21
  unsigned int v10; // w10
  unsigned int v11; // w10
  unsigned __int8 *v12; // x22
  __int64 v13; // x23
  unsigned __int64 v14; // x8
  unsigned int v15; // w8
  int v16; // w9
  unsigned int v17; // w8
  int v18; // w9

  v4 = *(a2 + 8);
  if ( v4 > a1 )
    return 0;
  v5 = *(a2 + 16);
  if ( v5 < a1 || (v5 - a1) < 2 )
    return 0;
  v8 = a1[1] | (*a1 << 8);
  if ( !v8 )
    return 1;
  v9 = (a3 + v8);
  if ( v4 > a3 + v8 )
    goto LABEL_28;
  if ( v5 < v9 )
    goto LABEL_28;
  if ( (v5 - v9) < 2 )
    goto LABEL_28;
  v10 = v9[1] | (*v9 << 8);
  if ( v10 )
  {
    if ( 0xFFFFFFFF / v10 <= a4 )
      goto LABEL_28;
  }
  v11 = v10 * a4;
  if ( v11 > 0x7FFFFFFE )
    goto LABEL_28;
  v12 = v9 + 2;
  if ( v4 > (v9 + 2) || v5 < v12 || v5 - v12 < 2 * v11 )
    goto LABEL_28;
  if ( !v11 )
    return 1;
  if ( v5 >= v12 )
  {
    v13 = v11;
    while ( (v5 - v12) >= 2 )
    {
      v14 = v12[1] | (*v12 << 8);
      if ( v14 && (OT::Anchor::sanitize(&v9[v14], a2) & 1) == 0 )
      {
        v15 = *(a2 + 28);
        if ( v15 > 0x1F )
          break;
        v16 = *(a2 + 24);
        *(a2 + 28) = v15 + 1;
        if ( !v16 )
          break;
        *v12 = 0;
        if ( !--v13 )
          return 1;
      }
      else if ( !--v13 )
      {
        return 1;
      }
      v12 += 2;
      if ( *(a2 + 8) <= v12 )
      {
        v5 = *(a2 + 16);
        if ( v5 >= v12 )
          continue;
      }
      break;
    }
  }
LABEL_28:
  v17 = *(a2 + 28);
  if ( v17 <= 0x1F )
  {
    v18 = *(a2 + 24);
    *(a2 + 28) = v17 + 1;
    if ( v18 )
    {
      *a1 = 0;
      return 1;
    }
  }
  return 0;
}
