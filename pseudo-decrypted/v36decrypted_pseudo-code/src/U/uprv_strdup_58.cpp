//
// Group: uprv_strdup_58
// Total functions: 1
//

//----- (00000000008EF374) ----------------------------------------------------
void *__fastcall _uprv_strdup_58(const char *a1)
{
  size_t v2; // x20
  void *v3; // x0
  void *v4; // x21

  v2 = __strlen(a1) + 1;
  v3 = _uprv_malloc_58(v2);
  v4 = v3;
  if ( v3 )
    __memcpy(v3, a1, v2);
  return v4;
}
