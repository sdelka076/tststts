//
// Group: ft_var_readpackeddeltas
// Total functions: 1
//

//----- (0000000000AB896C) ----------------------------------------------------
FT_Short *__fastcall _ft_var_readpackeddeltas(FT_Stream stream, FT_ULong size, FT_UInt delta_cnt)
{
  unsigned __int64 v3; // x22
  FT_MemoryRec_ *memory; // x21
  FT_Short *result; // x0
  FT_Short *v8; // x23
  unsigned int v9; // w27
  unsigned __int64 v10; // x26
  FT_Char Char; // w0
  unsigned int v12; // w25
  __int64 v13; // x28
  FT_Short *v14; // x27
  unsigned __int64 v15; // x8
  bool v16; // cf
  FT_UShort UShort; // w0
  unsigned __int64 v18; // x8
  FT_Short *v19; // x0
  unsigned __int64 v20; // x27
  unsigned __int64 v21; // x9
  unsigned __int64 v22; // x10
  unsigned int v23; // w9
  FT_Error p_error; // [xsp+4h] [xbp-5Ch] BYREF
  __int64 v25; // [xsp+8h] [xbp-58h]

  v3 = delta_cnt;
  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = stream->memory;
  p_error = 0;
  if ( delta_cnt > size )
    return 0;
  v8 = __ft_mem_realloc(memory, 2, 0, delta_cnt, 0, &p_error);
  result = 0;
  if ( !p_error )
  {
    v9 = 0;
    if ( !delta_cnt )
      return v8;
    while ( 1 )
    {
      Char = __FT_Stream_GetChar(stream);
      v12 = Char & 0x3F;
      if ( Char < 0 )
      {
        v10 = v9;
        v18 = Char & 0x3F;
        v19 = &v8[v9];
        if ( ~v9 + v3 >= v18 )
          v20 = v18;
        else
          v20 = ~v9 + v3;
        __memset(v19, 0, 2 * v20 + 2);
        v21 = v20 + 1;
        if ( v20 + 1 >= 2 )
        {
          v15 = v21 & 0x7E;
          v10 += v15;
          v22 = v15;
          do
            v22 -= 2LL;
          while ( v22 );
          if ( v21 == v15 )
            goto LABEL_7;
        }
        else
        {
          LODWORD(v15) = 0;
        }
        v23 = v15;
        do
        {
          ++v10;
          LODWORD(v15) = v23 + 1;
          if ( v10 >= v3 )
            break;
          v16 = v23++ >= v12;
        }
        while ( !v16 );
      }
      else
      {
        v10 = v9;
        v13 = 0;
        v14 = &v8[v9];
        if ( (Char & 0x40) != 0 )
        {
          do
          {
            UShort = __FT_Stream_GetUShort(stream);
            LODWORD(v15) = v13 + 1;
            v14[v13] = UShort;
            if ( v10 + v13 + 1 >= v3 )
              break;
            v16 = v13++ >= v12;
          }
          while ( !v16 );
        }
        else
        {
          do
          {
            v14[v13] = __FT_Stream_GetChar(stream);
            LODWORD(v15) = v13 + 1;
            if ( v10 + v13 + 1 >= v3 )
              break;
            v16 = v13++ >= v12;
          }
          while ( !v16 );
        }
        LODWORD(v10) = v10 + v15;
      }
LABEL_7:
      v9 = v10;
      if ( v15 <= v12 )
      {
        __ft_mem_free(memory, v8);
        return 0;
      }
      if ( v10 >= delta_cnt )
        return v8;
    }
  }
  return result;
}
