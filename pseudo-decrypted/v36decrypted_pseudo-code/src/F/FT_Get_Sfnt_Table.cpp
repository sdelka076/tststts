//
// Group: FT_Get_Sfnt_Table
// Total functions: 1
//

//----- (0000000000A86CAC) ----------------------------------------------------
void *__fastcall _FT_Get_Sfnt_Table(FT_Face face, FT_Sfnt_Tag tag)
{
  __int64 (*get_interface)(void); // x8
  __int64 v5; // x0

  if ( face
    && (face->face_flags & 8) != 0
    && (get_interface = face->driver->root.clazz->get_interface) != 0
    && (v5 = get_interface()) != 0 )
  {
    return (*(v5 + 8))(face, tag);
  }
  else
  {
    return 0;
  }
}
