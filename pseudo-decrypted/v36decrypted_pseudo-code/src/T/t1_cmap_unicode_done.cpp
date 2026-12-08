//
// Group: t1_cmap_unicode_done
// Total functions: 1
//

//----- (0000000000AD656C) ----------------------------------------------------
void __fastcall _t1_cmap_unicode_done(PS_Unicodes unicodes)
{
  __ft_mem_free(unicodes->cmap.charmap.face->memory, unicodes->maps);
  unicodes->maps = 0;
  unicodes->num_maps = 0;
}
