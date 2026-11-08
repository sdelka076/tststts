//
// Group: cff_cmap_unicode_char_next
// Total functions: 1
//

//----- (0000000000A9226C) ----------------------------------------------------
FT_UInt32 __fastcall _cff_cmap_unicode_char_next(PS_Unicodes unicodes, FT_UInt32 *pchar_code)
{
  return (*(*(unicodes->cmap.charmap.face[4].generic.data + 619) + 24LL))();
}
