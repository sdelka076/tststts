//
// Group: ft_var_readpackedpoints
// Total functions: 1
//

//----- (0000000000AB87A0) ----------------------------------------------------
FT_UShort *__fastcall _ft_var_readpackedpoints(FT_Stream stream, FT_ULong size, FT_UInt *point_cnt)
{
  FT_MemoryRec_ *memory; // x20
  unsigned __int8 Char; // w0
  FT_ULong v8; // x24
  FT_UShort *result; // x0
  FT_UShort *v10; // x20
  int v11; // w21
  unsigned int i; // w22
  unsigned __int8 v13; // w0
  unsigned int v14; // w25
  unsigned int v15; // w26
  unsigned int v16; // w8
  bool v17; // cf
  unsigned int v18; // w25
  unsigned int v19; // w26
  FT_Error p_error; // [xsp+4h] [xbp-5Ch] BYREF
  __int64 v21; // [xsp+8h] [xbp-58h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = stream->memory;
  p_error = 0;
  *point_cnt = 0;
  Char = __FT_Stream_GetChar(stream);
  v8 = Char;
  if ( !Char )
    return -1LL;
  if ( (Char & 0x80) != 0 )
    v8 = __FT_Stream_GetChar(stream) | ((Char & 0x7F) << 8);
  if ( v8 > size )
    return 0;
  v10 = __ft_mem_realloc(memory, 2, 0, (v8 + 1), 0, &p_error);
  result = 0;
  if ( !p_error )
  {
    *point_cnt = v8;
    if ( v8 )
    {
      v11 = 0;
      for ( i = 0; i < v8; ++i )
      {
        while ( 1 )
        {
          v13 = __FT_Stream_GetChar(stream);
          v14 = v13;
          if ( (v13 & 0x80) != 0 )
            break;
          v11 += __FT_Stream_GetChar(stream);
          v10[i] = v11;
          if ( v14 )
          {
            v15 = 1;
            do
            {
              v11 += __FT_Stream_GetChar(stream);
              v16 = v15 + 1;
              v10[i + v15] = v11;
              if ( i + v15 + 1 >= v8 )
                break;
              v17 = v15++ >= v14;
            }
            while ( !v17 );
LABEL_10:
            i += v16;
            if ( i >= v8 )
              return v10;
          }
          else if ( ++i >= v8 )
          {
            return v10;
          }
        }
        v18 = v13 & 0x7F;
        v11 += __FT_Stream_GetUShort(stream);
        v10[i] = v11;
        if ( v18 )
        {
          v19 = 1;
          do
          {
            v11 += __FT_Stream_GetUShort(stream);
            v16 = v19 + 1;
            v10[i + v19] = v11;
            if ( i + v19 + 1 >= v8 )
              break;
            v17 = v19++ >= v18;
          }
          while ( !v17 );
          goto LABEL_10;
        }
      }
    }
    return v10;
  }
  return result;
}
