//
// Group: FT_Face_GetCharsOfVariant
// Total functions: 1
//

//----- (0000000000A86988) ----------------------------------------------------
FT_UInt32 *__fastcall _FT_Face_GetCharsOfVariant(FT_Face face, FT_ULong variantSelector)
{
  FT_CharMap *charmaps; // x24
  __int64 num_charmaps; // x8
  FT_CharMap *v4; // x25
  _WORD *v5; // x22
  __int64 (*v6)(void); // x8
  unsigned int (__fastcall **v7)(_WORD *, _BYTE *); // x0
  _BYTE v9[8]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v10; // [xsp+10h] [xbp-50h]
  __int64 v11; // [xsp+18h] [xbp-48h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( face )
  {
    charmaps = face->charmaps;
    if ( charmaps && (num_charmaps = face->num_charmaps, num_charmaps >= 1) )
    {
      v4 = &charmaps[num_charmaps];
      while ( 1 )
      {
        v5 = *charmaps;
        if ( !(*charmaps)->platform_id && v5[7] == 5 )
        {
          if ( *v5 )
          {
            v6 = *(**(*v5 + 176LL) + 64LL);
            if ( v6 )
            {
              v7 = v6();
              if ( v7 )
              {
                if ( !(*v7)(v5, v9) && v10 == 14 )
                  break;
              }
            }
          }
        }
        if ( ++charmaps >= v4 )
          return 0;
      }
      face = *charmaps;
      if ( *charmaps )
        return (*(face->face_flags + 72))();
    }
    else
    {
      return 0;
    }
  }
  return face;
}
