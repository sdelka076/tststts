//
// Group: OTOffsetToOTCoverageOTIntTypeunsignedint4u
// Total functions: 1
//

//----- (0000000000A67624) ----------------------------------------------------
__int64 __fastcall OT::OffsetTo<OT::Coverage,OT::IntType<unsigned int,4u>>::sanitize(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x8
  unsigned __int8 *v5; // x10
  int v6; // w11
  unsigned __int8 *v7; // x11
  unsigned __int8 *v8; // x11
  unsigned __int8 *v10; // x11
  unsigned __int8 *v11; // x11
  unsigned int v12; // w8
  int v13; // w9

  v3 = *(a2 + 8);
  if ( v3 > a1 )
    return 0;
  v4 = *(a2 + 16);
  if ( v4 < a1 || (v4 - a1) < 4 )
    return 0;
  if ( !_byteswap_ulong(*a1) )
    return 1;
  v5 = (a3 + ((*a1 << 24) | (a1[1] << 16) | (a1[2] << 8) | a1[3]));
  if ( v3 <= v5 && v4 >= v5 && v4 - (a3 + _byteswap_ulong(*a1)) >= 2 )
  {
    v6 = v5[1] | (*v5 << 8);
    if ( v6 == 2 )
    {
      v10 = v5 + 2;
      if ( v3 <= (v5 + 2) && v4 >= v10 && (v4 - v10) >= 2 )
      {
        v11 = v5 + 4;
        if ( v3 <= (v5 + 4) && v4 >= v11 && 6 * (v5[3] | (v5[2] << 8)) <= (v4 - v11) )
          return 1;
      }
    }
    else
    {
      if ( v6 != 1 )
        return 1;
      v7 = v5 + 2;
      if ( v3 <= (v5 + 2) && v4 >= v7 && (v4 - v7) >= 2 )
      {
        v8 = v5 + 4;
        if ( v3 <= (v5 + 4) && v4 >= v8 && v4 - v8 >= (2 * (v5[3] | (v5[2] << 8))) )
          return 1;
      }
    }
  }
  v12 = *(a2 + 28);
  if ( v12 > 0x1F )
    return 0;
  v13 = *(a2 + 24);
  *(a2 + 28) = v12 + 1;
  if ( !v13 )
    return 0;
  *a1 = 0;
  return 1;
}
