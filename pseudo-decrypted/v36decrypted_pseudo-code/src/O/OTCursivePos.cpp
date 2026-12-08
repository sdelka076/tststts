//
// Group: OTCursivePos
// Total functions: 1
//

//----- (00000000009BE4BC) ----------------------------------------------------
__int64 __fastcall OT::CursivePos::dispatch<OT::hb_sanitize_context_t>(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v5; // x8
  unsigned __int8 *v6; // x10
  unsigned __int64 v7; // x9
  unsigned __int8 *v8; // x10
  __int64 result; // x0
  unsigned __int64 v10; // x21
  unsigned __int8 *v11; // x22
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x8
  unsigned __int8 *v14; // x8
  unsigned __int64 v15; // x9
  unsigned __int64 v16; // x8
  unsigned int v17; // w8
  int v18; // w9
  unsigned int v19; // w8
  int v20; // w9

  if ( *(a2 + 8) > a1 )
    return 0;
  v2 = *(a2 + 16);
  if ( v2 < a1 || (v2 - a1) < 2 )
    return 0;
  if ( bswap32(*a1) >> 16 != 1 )
    return 1;
  if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 2, a2, a1) & 1) == 0 )
    return 0;
  v5 = *(a2 + 8);
  v6 = a1 + 4;
  if ( v5 > (a1 + 4) )
    return 0;
  v7 = *(a2 + 16);
  if ( v7 < v6 || (v7 - v6) < 2 )
    return 0;
  v8 = a1 + 6;
  result = 0;
  if ( v5 <= (a1 + 6) && v7 >= v8 )
  {
    v10 = a1[5] | (a1[4] << 8);
    if ( v7 - v8 >= (4 * v10) )
    {
      if ( v10 )
      {
        v11 = a1 + 6;
        if ( v5 <= (a1 + 6) )
        {
          while ( 1 )
          {
            v12 = *(a2 + 16);
            if ( v12 < v11 || (v12 - v11) < 2 )
              break;
            v13 = v11[1] | (*v11 << 8);
            if ( v13 && (OT::Anchor::sanitize(&a1[v13], a2) & 1) == 0 )
            {
              v17 = *(a2 + 28);
              if ( v17 > 0x1F )
                return 0;
              v18 = *(a2 + 24);
              *(a2 + 28) = v17 + 1;
              if ( !v18 )
                return 0;
              *v11 = 0;
            }
            v14 = v11 + 2;
            if ( *(a2 + 8) > (v11 + 2) )
              return 0;
            v15 = *(a2 + 16);
            if ( v15 < v14 || (v15 - v14) < 2 )
              return 0;
            v16 = v11[3] | (v11[2] << 8);
            if ( v16 && (OT::Anchor::sanitize(&a1[v16], a2) & 1) == 0 )
            {
              v19 = *(a2 + 28);
              if ( v19 > 0x1F )
                return 0;
              v20 = *(a2 + 24);
              *(a2 + 28) = v19 + 1;
              if ( !v20 )
                return 0;
              *(v11 + 1) = 0;
              if ( !--v10 )
                return 1;
            }
            else if ( !--v10 )
            {
              return 1;
            }
            v11 += 4;
            if ( *(a2 + 8) > v11 )
              return 0;
          }
        }
        return 0;
      }
      return 1;
    }
    return 0;
  }
  return result;
}
