//
// Group: FT_Face_GetCharVariantIsDefault
// Total functions: 1
//

//----- (0000000000A86658) ----------------------------------------------------
FT_Int __fastcall _FT_Face_GetCharVariantIsDefault(FT_Face face, FT_ULong charcode, FT_ULong variantSelector)
{
  FT_CharMap *charmaps; // x24
  __int64 num_charmaps; // x8
  FT_CharMap *v5; // x25
  _WORD *v6; // x22
  __int64 (*v7)(void); // x8
  unsigned int (__fastcall **v8)(_WORD *, _BYTE *); // x0
  _BYTE v10[8]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v11; // [xsp+10h] [xbp-50h]
  __int64 v12; // [xsp+18h] [xbp-48h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !face )
    return -1;
  charmaps = face->charmaps;
  if ( !charmaps )
    return -1;
  num_charmaps = face->num_charmaps;
  if ( num_charmaps < 1 )
    return -1;
  v5 = &charmaps[num_charmaps];
  while ( 1 )
  {
    v6 = *charmaps;
    if ( !(*charmaps)->platform_id && v6[7] == 5 )
    {
      if ( *v6 )
      {
        v7 = *(**(*v6 + 176LL) + 64LL);
        if ( v7 )
        {
          v8 = v7();
          if ( v8 )
          {
            if ( !(*v8)(v6, v10) && v11 == 14 )
              break;
          }
        }
      }
    }
    if ( ++charmaps >= v5 )
      return -1;
  }
  if ( *charmaps )
    return ((*charmaps)[1].face->style_name)();
  else
    return -1;
}
