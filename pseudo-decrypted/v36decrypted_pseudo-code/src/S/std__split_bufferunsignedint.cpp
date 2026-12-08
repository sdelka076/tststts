//
// Group: std__split_bufferunsignedint
// Total functions: 1
//

//----- (00000000009A6610) ----------------------------------------------------
void __fastcall std::__split_buffer<unsigned int>::push_back(_BYTE **a1, _DWORD *a2)
{
  char *v2; // x8
  char *v3; // x24
  _BYTE *v6; // x21
  char *v7; // x22
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x8
  bool v11; // zf
  size_t v12; // x2
  __int64 v13; // x8
  __int64 v14; // x23
  char *v15; // x21
  __int64 v16; // x24
  __int64 v17; // x8
  __int64 v18; // x8
  unsigned __int64 v19; // x26
  unsigned __int64 v20; // x25
  _BYTE *v21; // x0
  _BYTE *v22; // x8
  __int64 v23; // x10
  unsigned __int64 v24; // x12
  _DWORD *v25; // x11
  unsigned __int64 v26; // x13
  __int64 v27; // x16
  __int128 *v28; // x14
  _OWORD *v29; // x15
  __int64 v30; // x16
  __int128 v31; // q0
  __int128 v32; // q1
  _DWORD *v33; // x10
  int v34; // t1

  v3 = a1[2];
  v2 = a1[3];
  if ( v3 != v2 )
    goto LABEL_26;
  v6 = *a1;
  v7 = a1[1];
  v8 = v7 - *a1;
  if ( v7 > *a1 )
  {
    v9 = v8 >> 2;
    if ( (v8 >> 2) + 1 >= 0 )
      v10 = v9 + 1;
    else
      v10 = v9 + 2;
    v12 = v3 - v7;
    v11 = v3 == v7;
    v13 = v10 >> 1;
    v14 = -v13;
    v15 = &v7[-4 * v13];
    v16 = (v3 - v7) >> 2;
    if ( !v11 )
      __memmove(&v7[-4 * v13], a1[1], v12);
    v3 = &v15[4 * v16];
    a1[1] += 4 * v14;
    a1[2] = v3;
    goto LABEL_26;
  }
  v17 = v2 - v6;
  v11 = v17 == 0;
  v18 = v17 >> 1;
  if ( v11 )
    v19 = 1;
  else
    v19 = v18;
  if ( v19 >> 62 )
    __abort();
  v20 = v19 >> 2;
  v21 = ___Znwm(4 * v19);
  v22 = &v21[4 * (v19 >> 2)];
  v23 = v3 - v7;
  if ( v3 == v7 )
  {
    v3 = &v21[4 * v20];
    goto LABEL_24;
  }
  v24 = ((v23 - 4) >> 2) + 1;
  v3 = &v22[v23];
  if ( v24 < 8 )
  {
    v25 = &v21[4 * v20];
LABEL_22:
    v33 = &v21[4 * (v23 >> 2) + 4 * v20];
    do
    {
      v34 = *v7;
      v7 += 4;
      *v25++ = v34;
    }
    while ( v33 != v25 );
    goto LABEL_24;
  }
  v26 = (v23 - 4) & 0xFFFFFFFFFFFFFFFCLL;
  if ( &v21[v19 & 0xFFFFFFFFFFFFFFFCLL] < &v7[v26 + 4] )
  {
    v25 = &v21[4 * v20];
    if ( &v21[(v19 & 0xFFFFFFFFFFFFFFFCLL) + 4 + v26] > v7 )
      goto LABEL_22;
  }
  v27 = 4 * (v24 & 0x7FFFFFFFFFFFFFF8LL);
  v28 = (v7 + 16);
  v25 = &v22[v27];
  v7 += v27;
  v29 = &v21[4 * v20 + 16];
  v30 = v24 & 0x7FFFFFFFFFFFFFF8LL;
  do
  {
    v31 = *(v28 - 1);
    v32 = *v28;
    v30 -= 8;
    v28 += 2;
    *(v29 - 1) = v31;
    *v29 = v32;
    v29 += 2;
  }
  while ( v30 );
  if ( v24 != (v24 & 0x7FFFFFFFFFFFFFF8LL) )
    goto LABEL_22;
LABEL_24:
  *a1 = v21;
  a1[1] = v22;
  a1[2] = v3;
  a1[3] = &v21[4 * v19];
  if ( v6 )
  {
    ___ZdlPv(v6);
    v3 = a1[2];
  }
LABEL_26:
  *v3 = *a2;
  a1[2] = v3 + 4;
}
