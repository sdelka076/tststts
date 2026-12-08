//
// Group: inflateInit2_
// Total functions: 1
//

//----- (0000000000AD815C) ----------------------------------------------------
__int64 __fastcall _inflateInit2_(z_streamp z, unsigned int w, const char *version, __int64 stream_size)
{
  alloc_func zalloc; // x8
  __int64 v7; // x0
  int v8; // w21
  unsigned int v9; // w22
  uLong (__fastcall *v10)(uLong, const Bytef *, uInt); // x23
  _DWORD *v11; // x0
  _DWORD *v12; // x20
  voidpf v13; // x0
  unsigned int v14; // w21
  char *v15; // x0
  uLong v16; // x0
  internal_state *state; // x8
  int *v18; // x20
  int v19; // w9
  int v20; // w8
  __int64 v21; // x9
  __int64 (__fastcall *v22)(_QWORD, _QWORD, _QWORD); // x8
  uLong v23; // x8

  if ( !z )
    return 4294967294LL;
  zalloc = z->zalloc;
  z->msg = 0;
  if ( zalloc )
  {
    if ( z->zfree )
      goto LABEL_4;
  }
  else
  {
    zalloc = _zcalloc;
    z->zalloc = _zcalloc;
    z->opaque = 0;
    if ( z->zfree )
      goto LABEL_4;
  }
  z->zfree = _zcfree;
LABEL_4:
  v7 = (zalloc)(z->opaque, 1, 40, stream_size);
  z->state = v7;
  if ( !v7 )
    return 4294967292LL;
  if ( (w & 0x80000000) == 0 )
    v8 = w;
  else
    v8 = -w;
  v9 = w >> 31;
  *(v7 + 32) = 0;
  *(v7 + 24) = w >> 31;
  if ( (v8 & 0x7FFFFFF8) != 8 )
  {
    _inflateEnd(z);
    return 4294967294LL;
  }
  *(v7 + 28) = v8;
  if ( (w & 0x80000000) != 0 )
    v10 = 0;
  else
    v10 = _adler32;
  v11 = z->zalloc(z->opaque, 1, 112);
  if ( !v11 )
  {
LABEL_33:
    *&z->state[8].dummy = 0;
    _inflateEnd(z);
    return 4294967292LL;
  }
  v12 = v11;
  v13 = z->zalloc(z->opaque, 8, 1440);
  *(v12 + 7) = v13;
  if ( !v13 )
  {
LABEL_32:
    z->zfree(z->opaque, v12);
    goto LABEL_33;
  }
  v14 = 1 << v8;
  v15 = z->zalloc(z->opaque, 1, v14);
  *(v12 + 8) = v15;
  if ( !v15 )
  {
    z->zfree(z->opaque, *(v12 + 7));
    goto LABEL_32;
  }
  *(v12 + 11) = v15;
  *(v12 + 12) = v10;
  *v12 = 0;
  v12[11] = 0;
  *(v12 + 6) = 0;
  *(v12 + 9) = &v15[v14];
  *(v12 + 10) = v15;
  if ( !v9 )
  {
    v16 = v10(0, 0, 0);
    *(v12 + 13) = v16;
    z->adler = v16;
  }
  state = z->state;
  *&state[8].dummy = v12;
  if ( !state )
    return 0;
  z->total_in = 0;
  z->total_out = 0;
  z->msg = 0;
  v18 = *&state[8].dummy;
  if ( state[6].dummy )
    v19 = 7;
  else
    v19 = 0;
  state->dummy = v19;
  v20 = *v18;
  if ( (*v18 & 0xFFFFFFFE) == 4 )
  {
    z->zfree(z->opaque, *(v18 + 2));
    v20 = *v18;
  }
  if ( v20 == 6 )
    z->zfree(z->opaque, *(v18 + 1));
  v21 = *(v18 + 8);
  v22 = *(v18 + 12);
  *v18 = 0;
  v18[11] = 0;
  *(v18 + 6) = 0;
  *(v18 + 10) = v21;
  *(v18 + 11) = v21;
  if ( !v22 )
    return 0;
  v23 = v22(0, 0, 0);
  *(v18 + 13) = v23;
  z->adler = v23;
  return 0;
}
