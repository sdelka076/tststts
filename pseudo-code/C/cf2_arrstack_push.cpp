//
// Group: cf2_arrstack_push
// Total functions: 1
//

//----- (0000000000A9C674) ----------------------------------------------------
void __fastcall _cf2_arrstack_push(CF2_ArrStack arrstack, const void *ptr)
{
  size_t count; // x8
  size_t chunk; // x10
  size_t sizeItem; // x9
  size_t v7; // x23
  size_t v8; // x21
  char *v9; // x0
  FT_Error *error; // x8
  FT_Error *v11; // x8
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v13; // [xsp+8h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  count = arrstack->count;
  if ( count != arrstack->allocated )
  {
    v9 = arrstack->ptr;
    goto LABEL_8;
  }
  chunk = arrstack->chunk;
  p_error = 0;
  sizeItem = arrstack->sizeItem;
  v7 = chunk + count;
  if ( 0x7FFFFFFFFFFFFFFFLL / sizeItem < chunk + count
    || (v8 = sizeItem * v7,
        v9 = __ft_mem_realloc(arrstack->memory, 1, arrstack->totalSize, sizeItem * v7, arrstack->ptr, &p_error),
        arrstack->ptr = v9,
        p_error) )
  {
    error = arrstack->error;
    if ( error )
    {
      if ( !*error )
        *error = 64;
    }
    return;
  }
  count = arrstack->count;
  arrstack->allocated = v7;
  arrstack->totalSize = v8;
  if ( count <= v7 )
  {
LABEL_8:
    __memcpy(&v9[arrstack->sizeItem * count], ptr, arrstack->sizeItem);
    ++arrstack->count;
    return;
  }
  v11 = arrstack->error;
  if ( v11 && !*v11 )
    *v11 = 130;
  arrstack->count = v7;
}
