//
// Group: cff_get_name_index
// Total functions: 1
//

//----- (0000000000A9269C) ----------------------------------------------------
FT_UInt __fastcall _cff_get_name_index(CFF_Face face, FT_String *glyph_name)
{
  _DWORD *data; // x22
  FT_ModuleRec_ *Module; // x0
  _QWORD *v6; // x0
  FT_UInt (__fastcall *v7)(CFF_Face, FT_String *); // x2
  __int64 (**service)(void); // x0
  __int64 (**v10)(void); // x21
  __int64 v11; // x20
  unsigned int v12; // w0
  unsigned int v13; // w8
  const char *v14; // x1

  data = face->extra.data;
  if ( *(data + 40) != 2 )
  {
    service = __ft_module_get_service(&face->root.driver->root, "postscript-cmaps", 1u);
    if ( !service || !data[9] )
      goto LABEL_16;
    v10 = service;
    v11 = 0;
    while ( 1 )
    {
      v12 = *(*(data + 164) + 2 * v11);
      v13 = v12 - 391;
      if ( v12 < 0x187 )
      {
        v14 = v10[5]();
        if ( !v14 )
          goto LABEL_8;
      }
      else
      {
        if ( data[402] <= v13 )
          goto LABEL_8;
        v14 = *(*(data + 202) + 8LL * v13);
        if ( !v14 )
          goto LABEL_8;
      }
      if ( !__strcmp(glyph_name, v14) )
        return v11;
LABEL_8:
      if ( ++v11 >= data[9] )
        goto LABEL_16;
    }
  }
  Module = __FT_Get_Module(face->root.driver->root.library, "sfnt");
  v6 = __ft_module_get_service(Module, "glyph-dict", 0);
  if ( v6 )
  {
    v7 = v6[1];
    if ( v7 )
      return v7(face, glyph_name);
  }
LABEL_16:
  LODWORD(v11) = 0;
  return v11;
}
