//
// Group: ftc_cache_init
// Total functions: 1
//

//----- (0000000000ADDC2C) ----------------------------------------------------
FT_Error __fastcall _ftc_cache_init(FTC_Cache cache)
{
  FT_MemoryRec_ *memory; // x0
  FT_Error p_error; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v5; // [xsp+8h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = cache->memory;
  *&cache->p = 0x700000000LL;
  cache->slack = 16;
  cache->buckets = __ft_mem_realloc(memory, 8, 0, 16, 0, &p_error);
  return p_error;
}
