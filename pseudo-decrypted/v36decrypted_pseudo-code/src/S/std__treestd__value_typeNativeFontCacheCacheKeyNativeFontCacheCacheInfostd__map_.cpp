//
// Group: std__treestd__value_typeNativeFontCacheCacheKeyNativeFontCacheCacheInfostd__map_
// Total functions: 2
//

//----- (00000000009D0620) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::__map_value_compare<NativeFontCache::CacheKey,std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::less<NativeFontCache::CacheKey>,true>,std::allocator<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::__map_value_compare<NativeFontCache::CacheKey,std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::less<NativeFontCache::CacheKey>,true>,std::allocator<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::__map_value_compare<NativeFontCache::CacheKey,std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::less<NativeFontCache::CacheKey>,true>,std::allocator<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>>>::destroy(
      a1,
      a2[1]);
    _nti_free_font(a2[5]);
    ___ZdlPv(a2);
  }
}

//----- (00000000009E8BC8) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::__map_value_compare<NativeFontCache::CacheKey,std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>,std::less<NativeFontCache::CacheKey>,true>,std::allocator<std::__value_type<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>>>::__emplace_unique_key_args<NativeFontCache::CacheKey,std::pair<NativeFontCache::CacheKey,NativeFontCache::CacheInfo>>(
        __int64 **a1,
        FTC_ScalerRec_ **a2,
        __int64 a3)
{
  __int64 **v3; // x22
  __int64 v4; // x23
  __int64 *v8; // x8
  unsigned int v9; // w9
  unsigned int v10; // w8
  int v11; // w9
  int v12; // w8
  unsigned int v13; // w8
  unsigned int v14; // w9
  bool v15; // cf
  __int64 *v16; // x21
  __int128 v17; // q0
  __int128 v18; // q1
  __int64 *v19; // x8
  __int64 *v20; // x1

  v3 = a1 + 1;
  v4 = a1[1];
  if ( v4 )
  {
    v3 = a1 + 1;
    while ( 1 )
    {
      v9 = *(a2 + 1);
      v10 = *(v4 + 36);
      if ( v9 == v10 )
      {
        v11 = *a2;
        v12 = *(v4 + 32);
        if ( *a2 == v12 )
        {
          if ( (_nti_compare_font(a2[1], *(v4 + 40)) & 0x80000000) == 0 )
          {
            v13 = *(v4 + 36);
            v14 = *(a2 + 1);
            v15 = v13 >= v14;
            if ( v13 == v14 )
              goto LABEL_13;
            goto LABEL_3;
          }
        }
        else if ( v11 >= v12 )
        {
          goto LABEL_17;
        }
      }
      else if ( v9 >= v10 )
      {
        v15 = v10 >= v9;
        if ( v10 == v9 )
        {
LABEL_13:
          v12 = *(v4 + 32);
          v11 = *a2;
LABEL_17:
          if ( v12 == v11 )
          {
            if ( (_nti_compare_font(*(v4 + 40), a2[1]) & 0x80000000) == 0 )
              goto LABEL_23;
          }
          else if ( v12 >= v11 )
          {
            goto LABEL_23;
          }
LABEL_4:
          v3 = (v4 + 8);
          v8 = *(v4 + 8);
          if ( !v8 )
            goto LABEL_23;
          goto LABEL_5;
        }
LABEL_3:
        if ( v15 )
          goto LABEL_23;
        goto LABEL_4;
      }
      v8 = *v4;
      if ( !*v4 )
      {
        v3 = v4;
        goto LABEL_26;
      }
      v3 = v4;
LABEL_5:
      v4 = v8;
    }
  }
  v4 = (a1 + 1);
LABEL_23:
  v16 = *v3;
  if ( !*v3 )
  {
LABEL_26:
    v16 = ___Znwm(0x50u);
    v16[4] = *a3;
    v16[5] = _nti_font_copy(*(a3 + 8));
    v17 = *(a3 + 16);
    v18 = *(a3 + 32);
    *v16 = 0;
    v16[1] = 0;
    v16[2] = v4;
    *(v16 + 3) = v17;
    *(v16 + 4) = v18;
    *v3 = v16;
    v19 = **a1;
    if ( v19 )
    {
      *a1 = v19;
      v20 = *v3;
    }
    else
    {
      v20 = v16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v20);
    a1[2] = (a1[2] + 1);
  }
  return v16;
}
