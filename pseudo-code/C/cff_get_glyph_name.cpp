//
// Group: cff_get_glyph_name
// Total functions: 1
//

//----- (0000000000A925A4) ----------------------------------------------------
FT_Error __fastcall _cff_get_glyph_name(CFF_Face face, FT_UInt glyph_index, FT_Pointer buffer, FT_UInt buffer_max)
{
  _BYTE *data; // x8
  FT_ModuleRec_ *Module; // x0
  FT_Pointer service; // x0
  __int64 v12; // x9
  unsigned int v13; // w0
  unsigned int v14; // w10
  const char *v15; // x1

  data = face->extra.data;
  if ( data[40] == 2 )
  {
    Module = __FT_Get_Module(face->root.driver->root.library, "sfnt");
    service = __ft_module_get_service(Module, "glyph-dict", 0);
    if ( service && *service )
      return (*service)(face, glyph_index, buffer, buffer_max);
    return 11;
  }
  v12 = *(data + 619);
  if ( !v12 )
    return 11;
  v13 = *(*(data + 164) + 2LL * glyph_index);
  if ( v13 != 0xFFFF )
  {
    v14 = v13 - 391;
    if ( v13 >= 0x187 )
    {
      if ( *(data + 402) <= v14 )
        return 0;
      v15 = *(*(data + 202) + 8LL * v14);
      if ( !v15 )
        return 0;
      goto LABEL_13;
    }
    v15 = (*(v12 + 40))();
    if ( v15 )
LABEL_13:
      __ft_mem_strcpyn(buffer, v15, buffer_max);
  }
  return 0;
}
