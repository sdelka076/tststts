//
// Group: ftc_gcache_init
// Total functions: 1
//

//----- (0000000000ADE0EC) ----------------------------------------------------
FT_Error __fastcall _ftc_gcache_init(FTC_Cache ftccache)
{
  FT_MemoryRec_ *memory; // x0
  FT_Error result; // w0
  FT_Memory v4; // x9
  FTC_Node_NewFunc node_new; // x8
  __int128 v6; // q0
  __int128 v7; // q1
  void (*v8)(FTC_Node, FTC_Cache); // x8
  FT_Error p_error; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v10; // [xsp+8h] [xbp-18h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = ftccache->memory;
  *&ftccache->p = 0x700000000LL;
  ftccache->slack = 16;
  ftccache->buckets = __ft_mem_realloc(memory, 8, 0, 16, 0, &p_error);
  result = p_error;
  if ( !p_error )
  {
    v4 = ftccache->memory;
    node_new = ftccache->org_class[1].node_new;
    *&ftccache[1].p = 0;
    ftccache[1].slack = 0;
    v6 = *node_new;
    v7 = *(node_new + 1);
    v8 = *(node_new + 4);
    ftccache[1].buckets = ftccache;
    *&ftccache[1].clazz.node_new = v6;
    *&ftccache[1].clazz.node_compare = v7;
    ftccache[1].clazz.node_free = v8;
    ftccache[1].clazz.cache_size = v4;
  }
  return result;
}
