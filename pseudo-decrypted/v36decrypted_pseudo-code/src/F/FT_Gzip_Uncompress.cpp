//
// Group: FT_Gzip_Uncompress
// Total functions: 2
//

//----- (000000000017EE80) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Gzip_Uncompress(
        FT_Memory memory,
        FT_Byte *output,
        FT_ULong *output_len,
        const FT_Byte *input,
        FT_ULong input_len)
{
  return _FT_Gzip_Uncompress(memory, output, output_len, input, input_len);
}

//----- (0000000000AD7EB0) ----------------------------------------------------
FT_Error __fastcall _FT_Gzip_Uncompress(
        FT_Memory memory,
        FT_Byte *output,
        FT_ULong *output_len,
        const FT_Byte *input,
        FT_ULong input_len)
{
  FT_Error result; // w0
  FT_ULong v8; // x9
  int v9; // w0
  free_func v10; // x8
  _QWORD *v11; // x19
  int v12; // w9
  void *v13; // x1
  __int64 (__fastcall *v14)(_QWORD, _QWORD, _QWORD); // x8
  uLong v15; // x0
  int v16; // w19
  free_func zfree; // x8
  _QWORD *v18; // x20
  int v19; // w9
  void *v20; // x1
  __int64 (__fastcall *v21)(_QWORD, _QWORD, _QWORD); // x8
  uLong v22; // x0
  z_stream z; // [xsp+8h] [xbp-98h] BYREF
  __int64 v24; // [xsp+78h] [xbp-28h]

  result = 6;
  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !output || !memory || !output_len )
    return result;
  z.next_in = input;
  z.avail_in = input_len;
  z.next_out = output;
  v8 = *output_len;
  z.zalloc = _ft_gzip_alloc;
  z.zfree = _ft_gzip_free;
  z.avail_out = v8;
  z.opaque = memory;
  if ( _inflateInit2_(&z, 0xFu, output_len, input) )
    return 6;
  v9 = _inflate(&z, 4);
  if ( v9 != 1 )
  {
    v16 = v9;
    if ( z.state )
    {
      zfree = z.zfree;
      if ( z.zfree )
      {
        v18 = *&z.state[8].dummy;
        if ( v18 )
        {
          v19 = *v18;
          if ( (*v18 & 0xFFFFFFFE) == 4 )
          {
            z.zfree(z.opaque, v18[2]);
            v19 = *v18;
          }
          if ( v19 == 6 )
            z.zfree(z.opaque, v18[1]);
          v20 = v18[8];
          v21 = v18[12];
          *v18 = 0;
          *(v18 + 11) = 0;
          v18[6] = 0;
          v18[10] = v20;
          v18[11] = v20;
          if ( v21 )
          {
            v22 = v21(0, 0, 0);
            v18[13] = v22;
            z.adler = v22;
            v20 = v18[8];
          }
          z.zfree(z.opaque, v20);
          z.zfree(z.opaque, v18[7]);
          z.zfree(z.opaque, v18);
          zfree = z.zfree;
        }
        (zfree)(z.opaque);
        z.state = 0;
      }
    }
    if ( (v16 + 5) < 6 )
      return dword_BC6DF4[v16 + 5];
    return 0;
  }
  *output_len = z.total_out;
  if ( !z.state )
    return 0;
  v10 = z.zfree;
  if ( !z.zfree )
    return 0;
  v11 = *&z.state[8].dummy;
  if ( v11 )
  {
    v12 = *v11;
    if ( (*v11 & 0xFFFFFFFE) == 4 )
    {
      z.zfree(z.opaque, v11[2]);
      v12 = *v11;
    }
    if ( v12 == 6 )
      z.zfree(z.opaque, v11[1]);
    v13 = v11[8];
    v14 = v11[12];
    *v11 = 0;
    *(v11 + 11) = 0;
    v11[6] = 0;
    v11[10] = v13;
    v11[11] = v13;
    if ( v14 )
    {
      v15 = v14(0, 0, 0);
      v11[13] = v15;
      z.adler = v15;
      v13 = v11[8];
    }
    z.zfree(z.opaque, v13);
    z.zfree(z.opaque, v11[7]);
    z.zfree(z.opaque, v11);
    v10 = z.zfree;
  }
  (v10)(z.opaque);
  z.state = 0;
  return 0;
}
// BC6DF4: using guessed type _DWORD dword_BC6DF4[7];
