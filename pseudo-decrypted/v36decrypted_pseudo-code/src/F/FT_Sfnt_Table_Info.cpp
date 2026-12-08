//
// Group: FT_Sfnt_Table_Info
// Total functions: 1
//

//----- (0000000000A86DB4) ----------------------------------------------------
FT_Error __fastcall _FT_Sfnt_Table_Info(FT_Face face, FT_UInt table_index, FT_ULong *tag, FT_ULong *length)
{
  __int64 (*get_interface)(void); // x8
  __int64 v10; // x0
  _QWORD v11[2]; // [xsp+0h] [xbp-40h] BYREF

  v11[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !face || (face->face_flags & 8) == 0 )
    return 35;
  get_interface = face->driver->root.clazz->get_interface;
  if ( get_interface && (v10 = get_interface()) != 0 )
    return (*(v10 + 16))(face, table_index, tag, v11, length);
  else
    return 7;
}
