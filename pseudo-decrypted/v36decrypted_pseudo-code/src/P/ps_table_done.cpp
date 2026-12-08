//
// Group: ps_table_done
// Total functions: 1
//

//----- (0000000000AD18F4) ----------------------------------------------------
void __fastcall _ps_table_done(PS_Table table)
{
  FT_Byte *block; // x20
  FT_MemoryRec_ *memory; // x21
  FT_Byte *v4; // x0
  __int64 max_elems; // x8
  FT_Byte **elements; // x13
  unsigned __int64 v7; // x8
  FT_Byte **v8; // x10
  unsigned __int64 v9; // x11
  FT_Byte *v10; // x9
  FT_Byte **v11; // x10
  int64x2_t *v12; // x13
  __int64 v13; // x14
  int64x2_t v14; // q0
  int64x2_t v15; // q1
  unsigned __int64 v16; // d2
  unsigned __int64 v17; // d1
  FT_Error p_error; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v19; // [xsp+8h] [xbp-28h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  block = table->block;
  if ( table->block )
  {
    memory = table->memory;
    v4 = __ft_mem_alloc(memory, table->cursor, &p_error);
    table->block = v4;
    if ( !p_error )
    {
      __memcpy(v4, block, table->cursor);
      max_elems = table->max_elems;
      if ( max_elems >= 1 )
      {
        elements = table->elements;
        v7 = &elements[max_elems];
        v8 = elements + 1;
        if ( v7 > (elements + 1) )
          v8 = v7;
        v9 = ((v8 + ~elements) >> 3) + 1;
        v10 = (table->block - block);
        v11 = table->elements;
        if ( v9 < 4 )
          goto LABEL_25;
        v11 = &elements[v9 & 0x3FFFFFFFFFFFFFFCLL];
        v12 = (elements + 2);
        v13 = v9 & 0x3FFFFFFFFFFFFFFCLL;
        do
        {
          v15 = v12[-1];
          v14 = *v12;
          v16 = vmovn_s64(vmvnq_s8(vceqzq_s64(v15))).n64_u64[0];
          if ( (v16 & 1) != 0 )
            v12[-1].n128_u64[0] = &v10[v15.n128_u64[0]];
          if ( (v16 & 0x100000000LL) != 0 )
            v12[-1].n128_u64[1] = &v10[v15.n128_u64[1]];
          v17 = vmovn_s64(vmvnq_s8(vceqzq_s64(v14))).n64_u64[0];
          if ( (v17 & 1) != 0 )
            v12->n128_u64[0] = &v10[v14.n128_u64[0]];
          if ( (v17 & 0x100000000LL) != 0 )
            v12->n128_u64[1] = &v10[v14.n128_u64[1]];
          v13 -= 4;
          v12 += 2;
        }
        while ( v13 );
        if ( v9 != (v9 & 0x3FFFFFFFFFFFFFFCLL) )
        {
LABEL_25:
          do
          {
            if ( *v11 )
              *v11 = &v10[*v11];
            ++v11;
          }
          while ( v11 < v7 );
        }
      }
      table->capacity = table->cursor;
      __ft_mem_free(memory, block);
    }
  }
}
