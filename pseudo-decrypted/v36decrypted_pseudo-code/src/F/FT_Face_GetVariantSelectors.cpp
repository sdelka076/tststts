//
// Group: FT_Face_GetVariantSelectors
// Total functions: 1
//

//----- (0000000000A86770) ----------------------------------------------------
FT_UInt32 *__fastcall _FT_Face_GetVariantSelectors(FT_Face face)
{
  FT_CharMap *charmaps; // x23
  __int64 num_charmaps; // x8
  FT_CharMap *v3; // x24
  _WORD *v4; // x21
  __int64 (*v5)(void); // x8
  unsigned int (__fastcall **v6)(_WORD *, _BYTE *); // x0
  _BYTE v8[8]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v9; // [xsp+10h] [xbp-40h]
  __int64 v10; // [xsp+18h] [xbp-38h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( face )
  {
    charmaps = face->charmaps;
    if ( charmaps && (num_charmaps = face->num_charmaps, num_charmaps >= 1) )
    {
      v3 = &charmaps[num_charmaps];
      while ( 1 )
      {
        v4 = *charmaps;
        if ( !(*charmaps)->platform_id && v4[7] == 5 )
        {
          if ( *v4 )
          {
            v5 = *(**(*v4 + 176LL) + 64LL);
            if ( v5 )
            {
              v6 = v5();
              if ( v6 )
              {
                if ( !(*v6)(v4, v8) && v9 == 14 )
                  break;
              }
            }
          }
        }
        if ( ++charmaps >= v3 )
          return 0;
      }
      face = *charmaps;
      if ( *charmaps )
        return (*(face->face_flags + 56))();
    }
    else
    {
      return 0;
    }
  }
  return face;
}
