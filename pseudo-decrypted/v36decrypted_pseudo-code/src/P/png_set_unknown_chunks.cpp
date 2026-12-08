//
// Group: png_set_unknown_chunks
// Total functions: 2
//

//----- (000000000017E130) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_unknown_chunks(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_const_unknown_chunkp unknowns,
        int num_unknowns)
{
  _png_set_unknown_chunks(png_ptr, info_ptr, unknowns, num_unknowns);
}

//----- (0000000000B02DA0) ----------------------------------------------------
void __fastcall _png_set_unknown_chunks(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_const_unknown_chunkp unknowns,
        int num_unknowns)
{
  int v6; // w20
  png_const_unknown_chunkp v7; // x21
  png_unknown_chunk *v8; // x0
  png_unknown_chunk *v9; // x24
  __int64 unknown_chunks_num; // x9
  png_uint_32 free_me; // w8
  png_unknown_chunk *v12; // x26
  int v13; // w8
  png_uint_32 v14; // w8
  png_uint_32 v15; // w9
  int v16; // w8
  bool v17; // zf
  png_alloc_size_t_0 size; // x1
  png_byte *v19; // x0

  if ( unknowns )
  {
    if ( png_ptr )
    {
      if ( info_ptr )
      {
        v6 = num_unknowns;
        if ( num_unknowns >= 1 )
        {
          v7 = unknowns;
          v8 = __png_realloc_array(png_ptr, info_ptr->unknown_chunks, info_ptr->unknown_chunks_num, num_unknowns, 0x20u);
          if ( v8 )
          {
            v9 = v8;
            __png_free(png_ptr, info_ptr->unknown_chunks);
            unknown_chunks_num = info_ptr->unknown_chunks_num;
            free_me = info_ptr->free_me;
            info_ptr->unknown_chunks = v9;
            v12 = &v9[unknown_chunks_num];
            info_ptr->free_me = free_me | 0x200;
            while ( 1 )
            {
              v13 = *v7->name;
              v12->name[4] = 0;
              *v12->name = v13;
              v14 = v7->location & 0xB;
              if ( !v14 )
              {
                if ( (png_ptr->mode & 0x8000) != 0
                  || (__png_app_warning(png_ptr, "png_set_unknown_chunks now expects a valid location"),
                      (v14 = png_ptr->mode & 0xB) == 0) )
                {
                  __png_error(png_ptr, "invalid location in png_set_unknown_chunks");
                }
              }
              do
              {
                v15 = v14;
                v16 = v14 & -v14;
                v17 = v15 == v16;
                v14 = v16 ^ v15;
              }
              while ( !v17 );
              v12->location = v15;
              size = v7->size;
              if ( size )
              {
                v19 = __png_malloc_base(png_ptr, size);
                v12->data = v19;
                if ( !v19 )
                {
                  __png_chunk_report(png_ptr, "unknown chunk: out of memory", 1);
                  goto LABEL_9;
                }
                __memcpy(v19, v7->data, v7->size);
                v12->size = v7->size;
              }
              else
              {
                v12->data = 0;
                v12->size = 0;
              }
              ++v12;
              ++info_ptr->unknown_chunks_num;
LABEL_9:
              --v6;
              ++v7;
              if ( v6 <= 0 )
                return;
            }
          }
          __png_chunk_report(png_ptr, "too many unknown chunks", 1);
        }
      }
    }
  }
}
