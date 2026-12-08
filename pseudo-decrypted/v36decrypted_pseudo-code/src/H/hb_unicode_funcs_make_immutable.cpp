//
// Group: hb_unicode_funcs_make_immutable
// Total functions: 1
//

//----- (0000000000570AC8) ----------------------------------------------------
__int64 __fastcall _hb_unicode_funcs_make_immutable(__int64 result)
{
  if ( *result != -1 )
    *(result + 88) = 1;
  return result;
}
