//
// Group: raccess_guess_apple_single
// Total functions: 1
//

//----- (0000000000A8D27C) ----------------------------------------------------
FT_Error __fastcall _raccess_guess_apple_single(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        char **result_file_name,
        FT_Long *result_offset)
{
  *result_file_name = 0;
  if ( stream )
    return _raccess_guess_apple_generic(
             stream,
             &PROT_INLINED_INFO_lv1_memory_guard__ZNSt6__ndk16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_6vectorI12AddressRangeNS5_IS9_EEEEEENS_19__map_value_compareIS7_SC_NS_4lessIS7_EELb1EEENS5_ISC_EEE12__find_equalIS7_EERPNS_16__tree_node_baseIPvEERPNS_15__tree_end_nodeISN_EERKT_____INLINED_IN____lv1_memory_guard__ZL15parse_proc_mapsPKcS0_PFviE____BLOCK32673,
             result_offset,
             result_file_name,
             result_offset);
  else
    return 81;
}
