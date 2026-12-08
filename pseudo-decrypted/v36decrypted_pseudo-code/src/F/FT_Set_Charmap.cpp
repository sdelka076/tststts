//
// Group: FT_Set_Charmap
// Total functions: 2
//

//----- (000000000017E8F0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Set_Charmap(FT_Face face, FT_CharMap charmap)
{
  return _FT_Set_Charmap(face, charmap);
}

//----- (0000000000A85E38) ----------------------------------------------------
FT_Error __fastcall _FT_Set_Charmap(FT_Face face, FT_CharMap charmap)
{
  FT_Error result; // w0
  FT_CharMap *charmaps; // x22
  __int64 (*get_interface)(void); // x8
  unsigned int (__fastcall **v7)(FT_CharMap, _BYTE *); // x0
  __int64 num_charmaps; // x8
  FT_CharMap *v9; // x8
  FT_CharMapRec_ *v10; // t1
  _BYTE v11[8]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v12; // [xsp+10h] [xbp-30h]
  __int64 v13; // [xsp+18h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !face )
    return 35;
  result = 38;
  if ( charmap )
  {
    charmaps = face->charmaps;
    if ( charmaps )
    {
      if ( charmap->face )
      {
        get_interface = charmap->face->driver->root.clazz->get_interface;
        if ( get_interface )
        {
          v7 = get_interface();
          if ( v7 )
          {
            if ( !(*v7)(charmap, v11) && v12 == 14 )
              return 6;
          }
        }
      }
      num_charmaps = face->num_charmaps;
      if ( num_charmaps < 1 )
      {
        return 6;
      }
      else
      {
        v9 = &charmaps[num_charmaps];
        while ( 1 )
        {
          v10 = *charmaps++;
          if ( v10 == charmap )
            break;
          if ( charmaps >= v9 )
            return 6;
        }
        face->charmap = charmap;
        return 0;
      }
    }
  }
  return result;
}
