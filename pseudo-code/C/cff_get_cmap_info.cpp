//
// Group: cff_get_cmap_info
// Total functions: 1
//

//----- (0000000000A927AC) ----------------------------------------------------
FT_Error __fastcall _cff_get_cmap_info(FT_CharMap charmap, TT_CMapInfo *cmap_info)
{
  const FT_CMap_ClassRec_0 *face; // x8
  FT_CharMap v3; // x20
  FT_ModuleRec_ *Module; // x0

  face = charmap[1].face;
  v3 = charmap;
  LODWORD(charmap) = 150;
  if ( face != &cff_cmap_encoding_class_rec && face != &cff_cmap_unicode_class_rec )
  {
    Module = __FT_Get_Module(v3->face->driver->root.library, "sfnt");
    charmap = __ft_module_get_service(Module, "tt-cmaps", 0);
    if ( charmap )
    {
      if ( charmap->face )
        LODWORD(charmap) = (charmap->face)(v3, cmap_info);
      else
        LODWORD(charmap) = 0;
    }
  }
  return charmap;
}
