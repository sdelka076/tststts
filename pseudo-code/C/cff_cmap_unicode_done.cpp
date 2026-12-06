//
// Group: cff_cmap_unicode_done
// Total functions: 1
//

//----- (0000000000A92224) ----------------------------------------------------
void __fastcall _cff_cmap_unicode_done(PS_Unicodes unicodes)
{
  __ft_mem_free(unicodes->cmap.charmap.face->memory, unicodes->maps);
  unicodes->maps = 0;
  unicodes->num_maps = 0;
}
