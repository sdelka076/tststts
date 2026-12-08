//
// Group: FT_Bitmap_Copy
// Total functions: 2
//

//----- (0000000000182C40) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Bitmap_Copy(FT_Library library, const FT_Bitmap *source, FT_Bitmap *target)
{
  return _FT_Bitmap_Copy(library, source, target);
}

//----- (0000000000AE7318) ----------------------------------------------------
FT_Error __fastcall _FT_Bitmap_Copy(FT_Library library, const FT_Bitmap *source, FT_Bitmap *target)
{
  FT_Error v4; // w8
  int pitch; // w9
  __int64 v7; // x8
  int v8; // w24
  int v9; // w25
  __int64 rows; // x10
  unsigned __int8 *buffer; // x4
  FT_MemoryRec_ *memory; // x0
  size_t v13; // x21
  size_t v14; // x22
  __int64 v15; // x9
  unsigned __int8 *v16; // x0
  __int128 v17; // q0
  __int128 v18; // q1
  __int128 v19; // q1
  void *palette; // x8
  unsigned int v21; // w22
  unsigned __int8 *v22; // x19
  unsigned __int8 *v23; // x20
  FT_Error p_error; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v26; // [xsp+8h] [xbp-48h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 0;
  if ( !library )
    return 33;
  v4 = 6;
  if ( source && target )
  {
    if ( source == target )
      return 0;
    pitch = source->pitch;
    LODWORD(v7) = target->pitch;
    if ( pitch < 0 )
      v8 = -1;
    else
      v8 = 1;
    if ( v7 < 0 )
      v9 = -1;
    else
      v9 = 1;
    if ( source->buffer )
    {
      buffer = target->buffer;
      memory = library->memory;
      if ( pitch >= 0 )
        v13 = pitch;
      else
        v13 = -pitch;
      rows = source->rows;
      v14 = rows * v13;
      if ( buffer )
      {
        v15 = target->rows;
        if ( v7 >= 0 )
          v7 = v7;
        else
          v7 = -v7;
        if ( v15 * v7 == v14 )
          goto LABEL_27;
        v16 = __ft_mem_qrealloc(memory, 1, v15 * v7, rows * v13, buffer, &p_error);
      }
      else
      {
        v16 = __ft_mem_qalloc(memory, rows * v13, &p_error);
      }
      buffer = v16;
      target->buffer = v16;
LABEL_27:
      if ( !p_error )
      {
        v19 = *&source->buffer;
        palette = source->palette;
        *&target->rows = *&source->rows;
        *&target->buffer = v19;
        target->palette = palette;
        target->buffer = buffer;
        if ( v8 == v9 )
        {
          __memcpy(buffer, source->buffer, v14);
        }
        else
        {
          v21 = target->rows;
          if ( target->rows )
          {
            v22 = source->buffer;
            v23 = &buffer[(v21 - 1) * v13];
            do
            {
              __memcpy(v23, v22, v13);
              v22 += v13;
              --v21;
              v23 -= v13;
            }
            while ( v21 );
          }
        }
      }
      return p_error;
    }
    v17 = *&source->rows;
    v18 = *&source->buffer;
    target->palette = source->palette;
    v4 = 0;
    *&target->rows = v17;
    *&target->buffer = v18;
    if ( v8 != v9 )
      target->pitch = -target->pitch;
  }
  return v4;
}
