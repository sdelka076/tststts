//
// Group: tt_face_build_cmaps
// Total functions: 1
//

//----- (0000000000AACD88) ----------------------------------------------------
FT_Error __fastcall _tt_face_build_cmaps(TT_Face face)
{
  FT_Byte *cmap_table; // x22
  FT_ULong cmap_size; // x8
  const FT_Byte *v3; // x20
  TT_Face v4; // x19
  char v5; // w8
  char v6; // w9
  unsigned __int64 v7; // x8
  FT_CMap acmap; // [xsp+8h] [xbp-1A8h] BYREF
  FT_Encoding v10; // [xsp+14h] [xbp-19Ch]
  FT_CMap_Class clazz; // [xsp+18h] [xbp-198h]
  FT_CMap_Class *i; // [xsp+20h] [xbp-190h]
  int v13; // [xsp+2Ch] [xbp-184h]
  FT_Byte *base; // [xsp+30h] [xbp-180h]
  FT_CharMapRec_ charmap; // [xsp+38h] [xbp-178h] BYREF
  FT_Byte *v16; // [xsp+48h] [xbp-168h]
  int v17; // [xsp+54h] [xbp-15Ch]
  FT_ValidatorRec_ valid; // [xsp+58h] [xbp-158h] BYREF
  int numGlyphs; // [xsp+170h] [xbp-40h]
  __int64 v20; // [xsp+178h] [xbp-38h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  cmap_table = face->cmap_table;
  cmap_size = face->cmap_size;
  v16 = cmap_table;
  if ( cmap_table )
  {
    v3 = &cmap_table[cmap_size];
    if ( v16 + 4 <= &cmap_table[cmap_size] )
    {
      v16 += 2;
      if ( !(*(v16 - 1) | (*(v16 - 2) << 8)) )
      {
        v16 += 2;
        v17 = *(v16 - 1) | (*(v16 - 2) << 8);
        if ( v17 )
        {
          v4 = face;
          do
          {
            if ( v16 + 8 > v3 )
              break;
            v16 += 2;
            charmap.platform_id = _byteswap_ushort(*(v16 - 1));
            v16 += 2;
            v5 = *(v16 - 2);
            v6 = *(v16 - 1);
            charmap.face = &v4->root;
            charmap.encoding = FT_Encoding_::FT_ENCODING_NONE;
            LOBYTE(charmap.encoding_id) = v6;
            HIBYTE(charmap.encoding_id) = v5;
            v16 += 4;
            v7 = (*(v16 - 4) << 24) | (*(v16 - 3) << 16) | (*(v16 - 2) << 8) | *(v16 - 1);
            if ( _byteswap_ulong(*(v16 - 1)) && v4->cmap_size - 2 >= v7 )
            {
              base = &cmap_table[v7];
              v13 = cmap_table[v7 + 1] | (cmap_table[v7] << 8);
              for ( i = tt_cmap_classes; *i; ++i )
              {
                clazz = *i;
                if ( LODWORD(clazz[1].size) == v13 )
                {
                  v10 = FT_Encoding_::FT_ENCODING_NONE;
                  __ft_validator_init(&valid, base, v3, FT_ValidationLevel_::FT_VALIDATE_DEFAULT);
                  numGlyphs = v4->max_profile.numGlyphs;
                  LODWORD(face) = __setjmp(&valid);
                  if ( !face )
                  {
                    LODWORD(face) = clazz[1].init(base, &valid);
                    v10 = face;
                  }
                  if ( !valid.error )
                  {
                    LODWORD(face) = __FT_CMap_New(clazz, base, &charmap, &acmap);
                    if ( !face )
                      acmap[1].charmap.encoding = v10;
                  }
                  break;
                }
              }
            }
            --v17;
          }
          while ( v17 );
        }
      }
    }
  }
  return face;
}
