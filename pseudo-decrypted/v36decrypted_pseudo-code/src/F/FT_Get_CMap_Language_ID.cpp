//
// Group: FT_Get_CMap_Language_ID
// Total functions: 1
//

//----- (0000000000A86E6C) ----------------------------------------------------
FT_ULong __fastcall _FT_Get_CMap_Language_ID(FT_CharMap charmap)
{
  FT_CharMap v1; // x19
  __int64 (*get_interface)(void); // x8
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( charmap )
  {
    v1 = charmap;
    if ( !charmap->face )
      return 0;
    get_interface = charmap->face->driver->root.clazz->get_interface;
    if ( !get_interface )
      return 0;
    charmap = get_interface();
    if ( charmap )
    {
      if ( (charmap->face)(v1, v4) )
        return 0;
      return v4[0];
    }
  }
  return charmap;
}
