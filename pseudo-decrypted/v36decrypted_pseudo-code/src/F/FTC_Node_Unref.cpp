//
// Group: FTC_Node_Unref
// Total functions: 1
//

//----- (0000000000ADBF0C) ----------------------------------------------------
void __fastcall _FTC_Node_Unref(FTC_Node node, FTC_Manager manager)
{
  if ( node && manager && manager->num_caches > node->cache_index )
    --node->ref_count;
}
