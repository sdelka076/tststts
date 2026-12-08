//
// Group: FT_Get_CMap_Format
// Total functions: 1
//

//----- (0000000000A85F20) ----------------------------------------------------
FT_Long __fastcall _FT_Get_CMap_Format(FT_CharMap charmap)
{
  __int64 (*get_interface)(void); // x8
  unsigned int (__fastcall **v3)(FT_CharMap, _BYTE *); // x0
  _BYTE v5[8]; // [xsp+8h] [xbp-28h] BYREF
  FT_Long v6; // [xsp+10h] [xbp-20h]
  __int64 v7; // [xsp+18h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( charmap
    && charmap->face
    && (get_interface = charmap->face->driver->root.clazz->get_interface) != 0
    && (v3 = get_interface()) != 0
    && !(*v3)(charmap, v5) )
  {
    return v6;
  }
  else
  {
    return -1;
  }
}
