//
// Group: cff_cmap_unicode_init
// Total functions: 1
//

//----- (0000000000A921E8) ----------------------------------------------------
FT_Error __fastcall _cff_cmap_unicode_init(PS_Unicodes unicodes, FT_Pointer pointer)
{
  _QWORD *data; // x8

  data = unicodes->cmap.charmap.face[4].generic.data;
  if ( data[164] )
    return (*(data[619] + 8LL))(unicodes->cmap.charmap.face->memory, unicodes, *(data + 9), _cff_sid_to_glyph_name, 0);
  else
    return 163;
}
