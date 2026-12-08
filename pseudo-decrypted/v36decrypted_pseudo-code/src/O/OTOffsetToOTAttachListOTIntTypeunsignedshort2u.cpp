//
// Group: OTOffsetToOTAttachListOTIntTypeunsignedshort2u
// Total functions: 1
//

//----- (0000000000A1B344) ----------------------------------------------------
__int64 __fastcall OT::OffsetTo<OT::AttachList,OT::IntType<unsigned short,2u>>::sanitize(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // x8
  unsigned __int64 v6; // x8
  unsigned __int8 *v7; // x21
  unsigned __int64 v8; // x11
  unsigned __int8 *v9; // x9
  unsigned __int64 v10; // x10
  unsigned __int8 *v11; // x8
  unsigned __int64 v12; // x9
  unsigned __int64 v13; // x12
  unsigned __int8 *v14; // x12
  unsigned __int8 *v15; // x13
  unsigned int v16; // w10
  int v17; // w11
  unsigned int v18; // w8
  int v19; // w9

  if ( *(a2 + 8) > a1 )
    return 0;
  v3 = *(a2 + 16);
  if ( v3 < a1 || (v3 - a1) < 2 )
    return 0;
  v6 = a1[1] | (*a1 << 8);
  if ( !v6 )
    return 1;
  v7 = (a3 + v6);
  if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize((a3 + v6), a2, a3 + v6) & 1) == 0 )
    goto LABEL_30;
  v8 = *(a2 + 8);
  v9 = v7 + 2;
  if ( v8 > (v7 + 2) )
    goto LABEL_30;
  v10 = *(a2 + 16);
  if ( v10 < v9 )
    goto LABEL_30;
  if ( (v10 - v9) < 2 )
    goto LABEL_30;
  v11 = v7 + 4;
  if ( v8 > (v7 + 4) )
    goto LABEL_30;
  if ( v10 < v11 )
    goto LABEL_30;
  v12 = v7[3] | (v7[2] << 8);
  if ( v10 - v11 < (2 * v12) )
    goto LABEL_30;
  if ( !v12 )
    return 1;
  if ( v10 >= v11 )
  {
    while ( (v10 - v11) >= 2 )
    {
      v13 = v11[1] | (*v11 << 8);
      if ( v13
        && ((v14 = &v7[v13], v8 > v14)
         || v10 < v14
         || (v10 - v14) < 2
         || (v15 = v14 + 2, v8 > (v14 + 2))
         || v10 < v15
         || v10 - v15 < (2 * (v14[1] | (*v14 << 8)))) )
      {
        v16 = *(a2 + 28);
        if ( v16 > 0x1F )
          break;
        v17 = *(a2 + 24);
        *(a2 + 28) = v16 + 1;
        if ( !v17 )
          break;
        *v11 = 0;
        if ( !--v12 )
          return 1;
      }
      else if ( !--v12 )
      {
        return 1;
      }
      v8 = *(a2 + 8);
      v11 += 2;
      if ( v8 <= v11 )
      {
        v10 = *(a2 + 16);
        if ( v10 >= v11 )
          continue;
      }
      break;
    }
  }
LABEL_30:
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
