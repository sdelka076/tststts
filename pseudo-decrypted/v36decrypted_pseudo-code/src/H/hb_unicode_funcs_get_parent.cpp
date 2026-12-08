//
// Group: hb_unicode_funcs_get_parent
// Total functions: 1
//

//----- (000000000039A930) ----------------------------------------------------
void *__fastcall _hb_unicode_funcs_get_parent(__int64 a1)
{
  if ( *(a1 + 80) )
    return *(a1 + 80);
  else
    return &hb_unicode_funcs_nil;
}
