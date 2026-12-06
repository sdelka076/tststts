//
// Group: cff_get_ps_name
// Total functions: 1
//

//----- (0000000000A92530) ----------------------------------------------------
const char *__fastcall _cff_get_ps_name(CFF_Face face)
{
  void *data; // x20
  FT_ModuleRec_ *Module; // x0
  const char *(__fastcall **service)(CFF_Face); // x0

  data = face->extra.data;
  if ( face->sfnt
    && (face->root.face_flags & 8) != 0
    && (Module = __FT_Get_Module(face->root.driver->root.library, "sfnt"),
        (service = __ft_module_get_service(Module, "postscript-font-name", 0)) != 0)
    && *service )
  {
    return (*service)(face);
  }
  else
  {
    return *(data + 199);
  }
}
