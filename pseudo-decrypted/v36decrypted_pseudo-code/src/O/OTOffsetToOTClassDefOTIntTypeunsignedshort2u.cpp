//
// Group: OTOffsetToOTClassDefOTIntTypeunsignedshort2u
// Total functions: 1
//

//----- (00000000009BC678) ----------------------------------------------------
__int64 __fastcall OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x8
  unsigned __int64 v5; // x10
  unsigned __int8 *v6; // x10
  int v7; // w12
  unsigned __int8 *v8; // x11
  unsigned __int8 *v9; // x11
  unsigned __int8 *v11; // x11
  unsigned __int8 *v12; // x11
  unsigned int v13; // w8
  int v14; // w9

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
  if ( v3 <= v6 && v4 >= v6 && (v4 - v6) >= 2 )
  {
    v7 = v6[1] | (*v6 << 8);
    if ( v7 == 2 )
    {
      v11 = v6 + 2;
      if ( v3 <= (v6 + 2) && v4 >= v11 && (v4 - v11) >= 2 )
      {
        v12 = v6 + 4;
        if ( v3 <= (v6 + 4) && v4 >= v12 && 6 * (v6[3] | (v6[2] << 8)) <= (v4 - v12) )
          return 1;
      }
    }
    else
    {
      if ( v7 != 1 )
        return 1;
      if ( (v4 - v6) >= 6 )
      {
        v8 = v6 + 4;
        if ( v3 <= (v6 + 4) && v4 >= v8 && (v4 - v8) >= 2 )
        {
          v9 = v6 + 6;
          if ( v3 <= (v6 + 6) && v4 >= v9 && v4 - v9 >= (2 * (v6[5] | (v6[4] << 8))) )
            return 1;
        }
      }
    }
  }
  v13 = *(a2 + 28);
  if ( v13 > 0x1F )
    return 0;
  v14 = *(a2 + 24);
  *(a2 + 28) = v13 + 1;
  if ( !v14 )
    return 0;
  *a1 = 0;
  return 1;
}
