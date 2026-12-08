//
// Group: ps_table_add
// Total functions: 1
//

//----- (0000000000AD1A88) ----------------------------------------------------
FT_Error __fastcall _ps_table_add(PS_Table table, FT_Int idx, void *object, FT_UInt length)
{
  unsigned __int64 capacity; // x24
  size_t v7; // x23
  FT_Byte *v9; // x20
  FT_Offset v10; // x8
  FT_Byte *block; // x25
  _BOOL4 v12; // w10
  FT_MemoryRec_ *memory; // x26
  signed __int64 v14; // x28
  FT_Byte *v15; // x0
  FT_Byte *v16; // x8
  FT_Error result; // w0
  __int64 max_elems; // x8
  FT_Byte **elements; // x13
  unsigned __int64 v20; // x8
  FT_Byte **v21; // x10
  unsigned __int64 v22; // x11
  FT_Byte *v23; // x9
  FT_Byte **v24; // x10
  int64x2_t *v25; // x13
  __int64 v26; // x14
  int64x2_t v27; // q0
  int64x2_t v28; // q1
  unsigned __int64 v29; // d2
  unsigned __int64 v30; // d1
  FT_Offset cursor; // x9
  FT_Error p_error; // [xsp+4h] [xbp-5Ch] BYREF
  __int64 v33; // [xsp+8h] [xbp-58h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( idx < 0 || table->max_elems <= idx )
    return 6;
  capacity = table->capacity;
  v7 = length;
  v9 = object;
  v10 = table->cursor + length;
  if ( v10 > capacity )
  {
    block = table->block;
    v12 = (object - table->block) >= 0 && object - table->block < capacity;
    do
      capacity = (capacity + (capacity >> 2) + 1024) & 0xFFFFFFFFFFFFFC00LL;
    while ( capacity < v10 );
    memory = table->memory;
    if ( v12 )
      v14 = object - table->block;
    else
      v14 = -1;
    v15 = __ft_mem_alloc(memory, capacity, &p_error);
    table->block = v15;
    v16 = v15;
    result = p_error;
    if ( p_error )
    {
      table->block = block;
      return result;
    }
    if ( block )
    {
      __memcpy(v16, block, table->capacity);
      max_elems = table->max_elems;
      if ( max_elems >= 1 )
      {
        elements = table->elements;
        v20 = &elements[max_elems];
        v21 = elements + 1;
        if ( v20 > (elements + 1) )
          v21 = v20;
        v22 = ((v21 + ~elements) >> 3) + 1;
        v23 = (table->block - block);
        v24 = table->elements;
        if ( v22 < 4 )
          goto LABEL_38;
        v24 = &elements[v22 & 0x3FFFFFFFFFFFFFFCLL];
        v25 = (elements + 2);
        v26 = v22 & 0x3FFFFFFFFFFFFFFCLL;
        do
        {
          v28 = v25[-1];
          v27 = *v25;
          v29 = vmovn_s64(vmvnq_s8(vceqzq_s64(v28))).n64_u64[0];
          if ( (v29 & 1) != 0 )
            v25[-1].n128_u64[0] = &v23[v28.n128_u64[0]];
          if ( (v29 & 0x100000000LL) != 0 )
            v25[-1].n128_u64[1] = &v23[v28.n128_u64[1]];
          v30 = vmovn_s64(vmvnq_s8(vceqzq_s64(v27))).n64_u64[0];
          if ( (v30 & 1) != 0 )
            v25->n128_u64[0] = &v23[v27.n128_u64[0]];
          if ( (v30 & 0x100000000LL) != 0 )
            v25->n128_u64[1] = &v23[v27.n128_u64[1]];
          v26 -= 4;
          v25 += 2;
        }
        while ( v26 );
        if ( v22 != (v22 & 0x3FFFFFFFFFFFFFFCLL) )
        {
LABEL_38:
          do
          {
            if ( *v24 )
              *v24 = &v23[*v24];
            ++v24;
          }
          while ( v24 < v20 );
        }
      }
      __ft_mem_free(memory, block);
    }
    table->capacity = capacity;
    if ( (v14 & 0x8000000000000000LL) == 0 )
      v9 = &table->block[v14];
  }
  cursor = table->cursor;
  table->elements[idx] = &table->block[cursor];
  table->lengths[idx] = length;
  __memcpy(&table->block[cursor], v9, v7);
  table->cursor += v7;
  return 0;
}
