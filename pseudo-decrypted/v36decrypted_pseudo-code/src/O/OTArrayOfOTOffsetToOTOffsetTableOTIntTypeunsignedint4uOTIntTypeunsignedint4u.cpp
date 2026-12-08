//
// Group: OTArrayOfOTOffsetToOTOffsetTableOTIntTypeunsignedint4uOTIntTypeunsignedint4u
// Total functions: 1
//

//----- (0000000000A56CC0) ----------------------------------------------------
__int64 __fastcall OT::ArrayOf<OT::OffsetTo<OT::OffsetTable,OT::IntType<unsigned int,4u>>,OT::IntType<unsigned int,4u>>::sanitize(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x10
  unsigned __int8 *v5; // x12
  unsigned __int8 *v6; // x8
  unsigned __int64 v7; // x10
  unsigned __int64 v8; // x11
  unsigned __int64 v9; // x12
  unsigned __int64 v10; // x13
  unsigned int v11; // w9
  int v12; // w11

  v3 = *(a2 + 8);
  if ( v3 <= a1 )
  {
    v4 = *(a2 + 16);
    if ( v4 >= a1 && (v4 - a1) >= 4 && _byteswap_ulong(*a1) <= 0x3FFFFFFE )
    {
      v5 = a1 + 4;
      if ( v3 <= (a1 + 4) && v4 >= v5 && v4 - v5 >= 4 * _byteswap_ulong(*a1) )
      {
        if ( !_byteswap_ulong(*a1) )
          return 1;
        v6 = a1 + 4;
        if ( v3 <= (a1 + 4) )
        {
          v7 = ((*a1 << 24) | (a1[1] << 16) | (a1[2] << 8) | a1[3]) - 1;
          do
          {
            v8 = *(a2 + 16);
            if ( v8 < v6 || (v8 - v6) < 4 )
              break;
            if ( _byteswap_ulong(*v6)
              && ((v9 = a3 + ((*v6 << 24) | (v6[1] << 16) | (v6[2] << 8) | v6[3]), v3 > v9)
               || v8 < v9
               || v8 - (a3 + _byteswap_ulong(*v6)) < 0xC
               || (v10 = v9 + 12, v3 > v9 + 12)
               || v8 < v10
               || v8 - v10 < (16 * (*(v9 + 5) | (*(v9 + 4) << 8)))) )
            {
              v11 = *(a2 + 28);
              if ( v11 > 0x1F )
                return 0;
              v12 = *(a2 + 24);
              *(a2 + 28) = v11 + 1;
              if ( !v12 )
                return 0;
              *v6 = 0;
              if ( !v7 )
                return 1;
            }
            else if ( !v7 )
            {
              return 1;
            }
            v3 = *(a2 + 8);
            v6 += 4;
            --v7;
          }
          while ( v3 <= v6 );
        }
      }
    }
  }
  return 0;
}
