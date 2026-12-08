//
// Group: inflateEnd
// Total functions: 1
//

//----- (0000000000AD9CF8) ----------------------------------------------------
int __fastcall _inflateEnd(z_streamp z)
{
  internal_state *state; // x1
  free_func zfree; // x8
  voidpf *v4; // x20
  int v5; // w9
  voidpf v6; // x1
  __int64 (__fastcall *v7)(_QWORD, _QWORD, _QWORD); // x8
  uLong v8; // x0

  if ( !z )
    return -2;
  state = z->state;
  if ( !state )
    return -2;
  zfree = z->zfree;
  if ( !zfree )
    return -2;
  v4 = *&state[8].dummy;
  if ( v4 )
  {
    v5 = *v4;
    if ( (*v4 & 0xFFFFFFFE) == 4 )
    {
      zfree(z->opaque, v4[2]);
      v5 = *v4;
    }
    if ( v5 == 6 )
      z->zfree(z->opaque, v4[1]);
    v6 = v4[8];
    v7 = v4[12];
    *v4 = 0;
    *(v4 + 11) = 0;
    v4[6] = 0;
    v4[10] = v6;
    v4[11] = v6;
    if ( v7 )
    {
      v8 = v7(0, 0, 0);
      v4[13] = v8;
      z->adler = v8;
      v6 = v4[8];
    }
    z->zfree(z->opaque, v6);
    z->zfree(z->opaque, v4[7]);
    z->zfree(z->opaque, v4);
    zfree = z->zfree;
    state = z->state;
  }
  zfree(z->opaque, state);
  z->state = 0;
  return 0;
}
