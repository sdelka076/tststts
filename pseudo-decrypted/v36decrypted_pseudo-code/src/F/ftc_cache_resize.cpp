//
// Group: ftc_cache_resize
// Total functions: 1
//

//----- (0000000000ADD974) ----------------------------------------------------
void __fastcall _ftc_cache_resize(FTC_Cache cache)
{
  FT_UFast p; // w21
  FT_Long i; // x8
  FT_UFast mask; // w22
  FT_UFast v5; // w24
  unsigned int v6; // w23
  FTC_Node *v7; // x0
  FTC_Node *buckets; // x0
  FTC_Node *v9; // x9
  FTC_Node v10; // x10
  FTC_Node *v11; // x8
  __int64 v12; // x9
  FT_Long slack; // x8
  FTC_Node *v14; // x9
  FTC_Node v15; // x11
  FTC_NodeRec_ *v16; // x8
  FTC_NodeRec_ **p_link; // x12
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v19; // [xsp+8h] [xbp-38h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p = cache->p;
  for ( i = cache->slack; ; cache->slack = i )
  {
    while ( 1 )
    {
      mask = cache->mask;
      v5 = mask + p;
      v6 = mask + p + 1;
      if ( (i & 0x8000000000000000LL) == 0 )
        break;
      if ( p < mask )
      {
        buckets = cache->buckets;
      }
      else
      {
        buckets = __ft_mem_realloc(cache->memory, 8, 2 * (mask + 1), 4 * (mask + 1), cache->buckets, &p_error);
        cache->buckets = buckets;
        if ( p_error )
          return;
      }
      v14 = &buckets[p];
      v15 = *v14;
      if ( *v14 )
      {
        v16 = 0;
        do
        {
          while ( 1 )
          {
            p_link = &v15->link;
            if ( (v15->hash & (mask + 1)) != 0 )
              break;
            v14 = &v15->link;
            v15 = *p_link;
            if ( !*p_link )
              goto LABEL_22;
          }
          *v14 = *p_link;
          *p_link = v16;
          v16 = v15;
          v15 = *v14;
        }
        while ( *v14 );
LABEL_22:
        buckets = cache->buckets;
      }
      else
      {
        v16 = 0;
      }
      buckets[v6] = v16;
      i = cache->slack + 2;
      cache->slack = i;
      if ( p < mask )
      {
        cache->p = ++p;
      }
      else
      {
        p = 0;
        cache->p = 0;
        cache->mask = (2 * mask) | 1;
      }
    }
    if ( v6 < 9 || i <= v6 )
      break;
    if ( p )
    {
      v7 = cache->buckets;
      --p;
    }
    else
    {
      v7 = __ft_mem_realloc(cache->memory, 8, 2 * (mask + 1), mask + 1, cache->buckets, &p_error);
      cache->buckets = v7;
      if ( p_error )
        return;
      p = cache->mask >> 1;
      cache->mask = p;
    }
    v9 = &v7[p];
    do
    {
      v10 = *v9;
      v11 = v9;
      v9 = &(*v9)->link;
    }
    while ( v10 );
    v12 = v5;
    *v11 = v7[v12];
    v7[v12] = 0;
    slack = cache->slack;
    cache->p = p;
    i = slack - 2;
  }
}
