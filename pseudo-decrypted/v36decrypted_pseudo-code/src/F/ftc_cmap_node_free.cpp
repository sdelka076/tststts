//
// Group: ftc_cmap_node_free
// Total functions: 1
//

//----- (0000000000ADDC1C) ----------------------------------------------------
void __fastcall _ftc_cmap_node_free(FTC_Node ftcnode, FTC_Cache cache)
{
  __ft_mem_free(cache->memory, ftcnode);
}
