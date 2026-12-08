//
// Group: FTC_Manager_RegisterCache
// Total functions: 1
//

//----- (0000000000ADBF44) ----------------------------------------------------
FT_Error __fastcall _FTC_Manager_RegisterCache(FTC_Manager manager, FTC_CacheClass clazz, FTC_Cache *acache)
{
  FTC_CacheRec_ *v4; // x20
  FT_MemoryRec_ *memory; // x23
  char *v8; // x0
  __int128 v10; // q0
  __int128 v11; // q1
  __int128 v12; // q2
  __int128 v13; // q3
  __int64 num_caches; // x8
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v16; // [xsp+8h] [xbp-38h]

  v4 = 0;
  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 6;
  if ( manager && clazz && acache )
  {
    if ( manager->num_caches >= 0x10 )
    {
      v4 = 0;
      p_error = 112;
LABEL_8:
      *acache = v4;
      return p_error;
    }
    memory = manager->memory;
    v8 = __ft_mem_alloc(memory, clazz->cache_size, &p_error);
    v4 = v8;
    if ( !p_error )
    {
      *(v8 + 11) = manager;
      *(v8 + 12) = memory;
      v11 = *&clazz->node_free;
      v10 = *&clazz->cache_init;
      v13 = *&clazz->node_new;
      v12 = *&clazz->node_compare;
      *(v8 + 14) = clazz;
      *(v8 + 72) = v10;
      *(v8 + 56) = v11;
      *(v8 + 40) = v12;
      *(v8 + 24) = v13;
      *(v8 + 26) = manager->num_caches;
      p_error = clazz->cache_init(v8);
      if ( p_error )
      {
        clazz->cache_done(v4);
        __ft_mem_free(memory, v4);
        v4 = 0;
        if ( !acache )
          return p_error;
      }
      else
      {
        num_caches = manager->num_caches;
        manager->num_caches = num_caches + 1;
        manager->caches[num_caches] = v4;
        if ( !acache )
          return p_error;
      }
      goto LABEL_8;
    }
  }
  if ( acache )
    goto LABEL_8;
  return p_error;
}
// ADBFA4: conditional instruction was optimized away because x2.8!=0
