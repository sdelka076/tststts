//
// Group: cf2_free_instance
// Total functions: 1
//

//----- (0000000000A93AE0) ----------------------------------------------------
void __fastcall _cf2_free_instance(void *ptr)
{
  FT_MemoryRec_ *v1; // x20
  const void *v3; // x1

  if ( ptr )
  {
    v1 = *ptr;
    __ft_mem_free(*ptr, *(ptr + 15));
    v3 = *(ptr + 17);
    *(ptr + 15) = 0;
    __ft_mem_free(v1, v3);
    *(ptr + 17) = 0;
  }
}
