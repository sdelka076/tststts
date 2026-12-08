//
// Group: OTGDEF
// Total functions: 1
//

//----- (00000000009AB1A8) ----------------------------------------------------
__int64 __fastcall OT::GDEF::sanitize(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned __int16 *v5; // x8
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x22
  __int64 v8; // x21
  unsigned __int64 v9; // x10
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x8
  unsigned __int64 v12; // x9
  unsigned __int64 v13; // x23
  unsigned __int8 *v14; // x22
  unsigned int v16; // w8
  int v17; // w9

  if ( *(a2 + 8) > a1 )
    return 0;
  v2 = *(a2 + 16);
  if ( v2 < a1 )
    return 0;
  if ( (v2 - a1) < 4 )
    return 0;
  if ( bswap32(*a1) >> 16 != 1 )
    return 0;
  if ( (OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(a1 + 4, a2, a1) & 1) == 0 )
    return 0;
  if ( (OT::OffsetTo<OT::AttachList,OT::IntType<unsigned short,2u>>::sanitize(a1 + 6, a2, a1) & 1) == 0 )
    return 0;
  v5 = (a1 + 8);
  if ( *(a2 + 8) > (a1 + 8) )
    return 0;
  v6 = *(a2 + 16);
  if ( v6 < v5 || (v6 - v5) < 2 )
    return 0;
  v7 = a1[9] | (a1[8] << 8);
  if ( v7 )
  {
    v8 = &a1[v7];
    if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(&a1[v7], a2, &a1[v7]) & 1) != 0 )
    {
      v9 = *(a2 + 8);
      v10 = v8 + 2;
      if ( v9 <= v8 + 2 )
      {
        v11 = *(a2 + 16);
        if ( v11 >= v10 && (v11 - v10) >= 2 )
        {
          v12 = v8 + 4;
          if ( v9 <= v8 + 4 && v11 >= v12 )
          {
            v13 = *(v8 + 3) | (*(v8 + 2) << 8);
            if ( v11 - v12 >= (2 * v13) )
            {
              if ( !v13 )
                goto LABEL_22;
              v14 = &a1[v7 + 4];
              while ( (OT::OffsetTo<OT::LigGlyph,OT::IntType<unsigned short,2u>>::sanitize(v14, a2, v8) & 1) != 0 )
              {
                --v13;
                v14 += 2;
                if ( !v13 )
                  goto LABEL_22;
              }
            }
          }
        }
      }
    }
    v16 = *(a2 + 28);
    if ( v16 > 0x1F )
      return 0;
    v17 = *(a2 + 24);
    *(a2 + 28) = v16 + 1;
    if ( !v17 )
      return 0;
    *(a1 + 4) = 0;
  }
LABEL_22:
  if ( (OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(a1 + 10, a2, a1) & 1) == 0 )
    return 0;
  if ( bswap32(*a1) >= 0x10002 )
    return OT::OffsetTo<OT::MarkGlyphSets,OT::IntType<unsigned short,2u>>::sanitize(a1 + 12, a2, a1);
  else
    return 1;
}
