//
// Group: FT_Face_GetCharVariantIndex
// Total functions: 2
//

//----- (0000000000181F40) ----------------------------------------------------
// attributes: thunk
FT_UInt __fastcall __FT_Face_GetCharVariantIndex(FT_Face face, FT_ULong charcode, FT_ULong variantSelector)
{
  return _FT_Face_GetCharVariantIndex(face, charcode, variantSelector);
}

//----- (0000000000A86520) ----------------------------------------------------
FT_UInt __fastcall _FT_Face_GetCharVariantIndex(FT_Face face, FT_ULong charcode, FT_ULong variantSelector)
{
  FT_CharMap charmap; // x8
  FT_CharMap *charmaps; // x25
  __int64 num_charmaps; // x8
  FT_CharMap *v6; // x26
  _WORD *v7; // x23
  __int64 (*v8)(void); // x8
  unsigned int (__fastcall **v9)(_WORD *, _BYTE *); // x0
  _BYTE v11[8]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v12; // [xsp+10h] [xbp-50h]
  __int64 v13; // [xsp+18h] [xbp-48h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( face )
  {
    charmap = face->charmap;
    if ( charmap
      && charmap->encoding == FT_Encoding_::FT_ENCODING_UNICODE
      && (charmaps = face->charmaps) != 0
      && (num_charmaps = face->num_charmaps, num_charmaps >= 1) )
    {
      v6 = &charmaps[num_charmaps];
      while ( 1 )
      {
        v7 = *charmaps;
        if ( !(*charmaps)->platform_id && v7[7] == 5 )
        {
          if ( *v7 )
          {
            v8 = *(**(*v7 + 176LL) + 64LL);
            if ( v8 )
            {
              v9 = v8();
              if ( v9 )
              {
                if ( !(*v9)(v7, v11) && v12 == 14 )
                  break;
              }
            }
          }
        }
        if ( ++charmaps >= v6 )
          goto LABEL_17;
      }
      face = *charmaps;
      if ( *charmaps )
        LODWORD(face) = (*(face->face_flags + 40))();
    }
    else
    {
LABEL_17:
      LODWORD(face) = 0;
    }
  }
  return face;
}
