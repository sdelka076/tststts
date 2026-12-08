//
// Group: OTArrayOfOTOffsetToOTLigatureOTIntTypeunsignedshort2uOTIntTypeunsignedshort2u
// Total functions: 1
//

//----- (0000000000A00038) ----------------------------------------------------
__int64 __fastcall OT::ArrayOf<OT::OffsetTo<OT::Ligature,OT::IntType<unsigned short,2u>>,OT::IntType<unsigned short,2u>>::sanitize(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // x10
  unsigned __int64 v4; // x9
  unsigned __int8 *v5; // x11
  unsigned __int64 v6; // x8
  unsigned __int8 *i; // x9
  unsigned __int64 v8; // x11
  unsigned __int64 v9; // x12
  unsigned __int64 v10; // x12
  unsigned __int64 v11; // x13
  unsigned int v12; // w10
  int v13; // w11

  v3 = *(a2 + 8);
  if ( v3 <= a1 )
  {
    v4 = *(a2 + 16);
    if ( v4 >= a1 && (v4 - a1) >= 2 )
    {
      v5 = a1 + 2;
      if ( v3 <= (a1 + 2) && v4 >= v5 )
      {
        v6 = a1[1] | (*a1 << 8);
        if ( v4 - v5 >= (2 * v6) )
        {
          if ( !v6 )
            return 1;
          for ( i = a1 + 2; v3 <= i; i += 2 )
          {
            v8 = *(a2 + 16);
            if ( v8 < i || (v8 - i) < 2 )
              break;
            v9 = i[1] | (*i << 8);
            if ( v9
              && ((v10 = a3 + v9, v3 > v10)
               || v8 < v10
               || (v8 - v10) < 2
               || (v11 = v10 + 2, v3 > v10 + 2)
               || v8 < v11
               || (v8 - v11) < 2
               || v8 - v11 < (2 * (*(v10 + 3) | (*(v10 + 2) << 8)))) )
            {
              v12 = *(a2 + 28);
              if ( v12 > 0x1F )
                return 0;
              v13 = *(a2 + 24);
              *(a2 + 28) = v12 + 1;
              if ( !v13 )
                return 0;
              *i = 0;
              if ( !--v6 )
                return 1;
            }
            else if ( !--v6 )
            {
              return 1;
            }
            v3 = *(a2 + 8);
          }
        }
      }
    }
  }
  return 0;
}
