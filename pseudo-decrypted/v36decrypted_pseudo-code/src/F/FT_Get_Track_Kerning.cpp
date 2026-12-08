//
// Group: FT_Get_Track_Kerning
// Total functions: 1
//

//----- (0000000000A85C90) ----------------------------------------------------
FT_Error __fastcall _FT_Get_Track_Kerning(FT_Face face, FT_Fixed point_size, FT_Int degree, FT_Fixed *akerning)
{
  __int64 (*get_interface)(void); // x8
  FT_Error (__fastcall **v9)(FT_Face, FT_Fixed, _QWORD, FT_Fixed *); // x0

  if ( !face )
    return 35;
  if ( !akerning )
    return 6;
  get_interface = face->driver->root.clazz->get_interface;
  if ( get_interface && (v9 = get_interface()) != 0 )
    return (*v9)(face, point_size, degree, akerning);
  else
    return 7;
}
