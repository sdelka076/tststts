//
// Group: cff_cmap_unicode_char_index
// Total functions: 1
//

//----- (0000000000A92258) ----------------------------------------------------
FT_UInt __fastcall _cff_cmap_unicode_char_index(PS_Unicodes unicodes, FT_UInt32 char_code)
{
  return (*(*(unicodes->cmap.charmap.face[4].generic.data + 619) + 16LL))();
}
