//
// Group: nti_cache_free
// Total functions: 1
//

//----- (00000000007BF74C) ----------------------------------------------------
void __fastcall _nti_cache_free(void **a1)
{
  _nti_surface_free(a1[2]);
  __free(a1[1]);
  __free(a1);
}
