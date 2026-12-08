//
// Group: ft_var_load_avar
// Total functions: 1
//

//----- (0000000000AB8B60) ----------------------------------------------------
void __fastcall _ft_var_load_avar(TT_Face face)
{
  FT_Stream stream; // x19
  GX_Blend blend; // x24
  FT_MemoryRec_ *memory; // x20
  FT_ULong ULong; // x21
  FT_Long v5; // x0
  __int64 v6; // x21
  GX_AVarSegmentRec_ *v7; // x0
  FT_UShort *p_pairCount; // x22
  __int64 v9; // x25
  FT_UShort UShort; // w0
  __int64 v11; // x26
  unsigned __int64 v12; // x27
  GX_AVarSegment avar_segment; // x1
  __int64 v14; // x21
  __int64 v15; // x22
  FT_ULong count; // [xsp+8h] [xbp-68h] BYREF
  FT_Error p_error; // [xsp+14h] [xbp-5Ch] BYREF
  __int64 v18; // [xsp+18h] [xbp-58h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  stream = face->root.stream;
  blend = face->blend;
  memory = stream->memory;
  blend->avar_checked = 1;
  p_error = face->goto_table(face, 1635148146, stream, &count);
  if ( !p_error )
  {
    p_error = __FT_Stream_EnterFrame(stream, count);
    if ( !p_error )
    {
      ULong = __FT_Stream_GetULong(stream);
      v5 = __FT_Stream_GetULong(stream);
      if ( ULong == 0x10000 )
      {
        v6 = v5;
        if ( v5 == blend->mmvar->num_axis )
        {
          v7 = __ft_mem_realloc(memory, 16, 0, v5, 0, &p_error);
          blend->avar_segment = v7;
          if ( !p_error && v6 >= 1 )
          {
            p_pairCount = &v7->pairCount;
            v9 = 0;
            while ( 1 )
            {
              UShort = __FT_Stream_GetUShort(stream);
              *p_pairCount = UShort;
              if ( count < 4 * UShort )
                break;
              *(p_pairCount + 1) = __ft_mem_realloc(memory, 16, 0, UShort, 0, &p_error);
              if ( p_error )
                break;
              if ( *p_pairCount )
              {
                v11 = 0;
                v12 = 0;
                do
                {
                  *(*(p_pairCount + 1) + v11) = 4 * __FT_Stream_GetUShort(stream);
                  ++v12;
                  *(*(p_pairCount + 1) + v11 + 8) = 4 * __FT_Stream_GetUShort(stream);
                  v11 += 16;
                }
                while ( v12 < *p_pairCount );
              }
              ++v9;
              p_pairCount += 8;
              if ( v9 == v6 )
                goto Exit;
            }
            avar_segment = blend->avar_segment;
            if ( v9 )
            {
              v14 = v9;
              v15 = 16LL * v9 - 8;
              do
              {
                --v14;
                __ft_mem_free(memory, *(&avar_segment->pairCount + v15));
                avar_segment = blend->avar_segment;
                *(&avar_segment->pairCount + v15) = 0;
                v15 -= 16;
              }
              while ( v14 > 0 );
            }
            __ft_mem_free(memory, avar_segment);
            blend->avar_segment = 0;
          }
        }
      }
Exit:
      __FT_Stream_ExitFrame(stream);
    }
  }
}
