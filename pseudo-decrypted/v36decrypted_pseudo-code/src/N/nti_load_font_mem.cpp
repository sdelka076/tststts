//
// Group: nti_load_font_mem
// Total functions: 1
//

//----- (00000000005402F0) ----------------------------------------------------
FTC_ScalerRec_ *__fastcall _nti_load_font_mem(const void *a1, int a2, __int64 a3, long double a4)
{
  size_t v5; // x22
  void *v9; // x23

  v5 = a2;
  v9 = __malloc(a2);
  __memcpy(v9, a1, v5);
  return _nti_load_font_mem_nocopy(v9, a2, 0, _default_free_func, a3, a4);
}
