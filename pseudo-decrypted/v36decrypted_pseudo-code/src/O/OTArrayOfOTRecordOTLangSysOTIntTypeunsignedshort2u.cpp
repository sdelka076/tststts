//
// Group: OTArrayOfOTRecordOTLangSysOTIntTypeunsignedshort2u
// Total functions: 1
//

//----- (0000000000A57CB4) ----------------------------------------------------
__int64 __fastcall OT::ArrayOf<OT::Record<OT::LangSys>,OT::IntType<unsigned short,2u>>::sanitize(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // x10
  unsigned __int64 v4; // x11
  unsigned __int8 *v5; // x12
  unsigned __int64 v6; // x9
  unsigned __int8 *i; // x11
  unsigned __int64 v8; // x12
  unsigned __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x13
  unsigned __int64 v12; // x13
  unsigned int v13; // w8
  int v14; // w10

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
        if ( 6 * v6 <= (v4 - v5) )
        {
          if ( !v6 )
            return 1;
          if ( v3 <= (a1 + 2) )
          {
            for ( i = a1 + 6; v3 <= (i - 4); i += 6 )
            {
              v8 = *(a2 + 16);
              if ( v8 < (i - 4) || (v8 - (i - 4)) < 6 || v3 > i || v8 < i || (v8 - i) < 2 )
                break;
              v9 = i[1] | (*i << 8);
              if ( v9
                && ((v10 = a3 + v9, v3 > v10)
                 || v8 < v10
                 || (v8 - v10) < 6
                 || (v11 = v10 + 4, v3 > v10 + 4)
                 || v8 < v11
                 || (v8 - v11) < 2
                 || (v12 = v10 + 6, v3 > v10 + 6)
                 || v8 < v12
                 || v8 - v12 < (2 * (*(v10 + 5) | (*(v10 + 4) << 8)))) )
              {
                v13 = *(a2 + 28);
                if ( v13 > 0x1F )
                  return 0;
                v14 = *(a2 + 24);
                *(a2 + 28) = v13 + 1;
                if ( !v14 )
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
  }
  return 0;
}
