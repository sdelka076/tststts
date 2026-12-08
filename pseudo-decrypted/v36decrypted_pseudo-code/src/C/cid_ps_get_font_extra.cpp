//
// Group: cid_ps_get_font_extra
// Total functions: 1
//

//----- (0000000000AC6234) ----------------------------------------------------
FT_Error __fastcall _cid_ps_get_font_extra(FT_Face face, PS_FontExtraRec *afont_extra)
{
  FT_UShort finalizer; // w8

  finalizer = face[2].generic.finalizer;
  afont_extra->fs_type = finalizer;
  return 0;
}
