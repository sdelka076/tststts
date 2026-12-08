//
// Group: png_ascii_from_fixed
// Total functions: 2
//

//----- (00000000001802D0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_ascii_from_fixed(
        png_const_structrp png_ptr,
        png_charp ascii,
        png_size_t size,
        png_fixed_point fp)
{
  _png_ascii_from_fixed(png_ptr, ascii, size, fp);
}

//----- (0000000000AEB91C) ----------------------------------------------------
void __fastcall _png_ascii_from_fixed(png_const_structrp png_ptr, png_charp ascii, png_size_t size, png_fixed_point fp)
{
  png_charp v4; // x8
  unsigned int v5; // w20
  int v6; // w11
  unsigned int v7; // w15
  bool v8; // zf
  int v9; // w13
  bool v10; // cc
  unsigned int v11; // w22
  png_charp v12; // x8
  __int64 v13; // x14
  __int64 v14; // x10
  unsigned int v15; // w9
  unsigned int v16; // w11
  png_charp v17; // x21
  __int64 v18; // x14
  _BYTE *v19; // x15
  char *v20; // x10
  char v21; // t1
  __int64 v22; // x8
  _BYTE v23[12]; // [xsp+Ch] [xbp-34h] BYREF
  __int64 v24; // [xsp+18h] [xbp-28h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( size < 0xD )
    __png_error(png_ptr, "ASCII conversion buffer too small");
  v4 = ascii;
  if ( fp < 0 )
  {
    *ascii = 45;
    v4 = ascii + 1;
    fp = -fp;
  }
  else if ( !fp )
  {
LABEL_14:
    *v4 = 48;
    v12 = v4 + 1;
    goto LABEL_34;
  }
  v5 = 16;
  v6 = 1;
  do
  {
    v7 = fp % 0xAu;
    if ( fp % 0xAu )
      v8 = v5 == 16;
    else
      v8 = 0;
    v9 = v6 - 1;
    if ( v8 )
      v5 = v6;
    v10 = fp > 9;
    ++v6;
    fp /= 0xAu;
    v23[v9] = v7 + 48;
  }
  while ( v10 );
  v11 = v6 - 1;
  if ( v6 == 1 )
    goto LABEL_14;
  if ( v11 < 6 )
  {
    v17 = v4;
    if ( v5 > 5 )
      goto LABEL_26;
    goto LABEL_28;
  }
  v13 = (v6 - 7);
  v14 = v13 + 1;
  v15 = v6 - 1;
  if ( (v13 + 1) < 8 )
    goto LABEL_23;
  v16 = v6 - 2;
  if ( v4 < &v23[v16 + 1] && &v23[v16 - v13] < &v4[v13 + 1] )
    goto LABEL_23;
  v15 = v11 - (v14 & 0xFFFFFFF8);
  v17 = &v4[v14 & 0x1FFFFFFF8LL];
  v18 = (v13 + 1LL) & 0x1FFFFFFF8LL;
  do
  {
    v19 = &v23[v16];
    v18 -= 8;
    v16 -= 8;
    *v4 = vrev64_s8(*(v19 - 7));
    v4 += 8;
  }
  while ( v18 );
  if ( v14 != (v14 & 0x1FFFFFFF8LL) )
  {
    v4 = v17;
LABEL_23:
    v20 = &v23[v15 - 1];
    v17 = v4;
    do
    {
      v21 = *v20--;
      --v15;
      *v17++ = v21;
    }
    while ( v15 > 5 );
  }
  v11 = 5;
  if ( v5 > 5 )
  {
LABEL_26:
    v12 = v17;
    goto LABEL_34;
  }
LABEL_28:
  *v17 = 46;
  v12 = v17 + 1;
  if ( v11 <= 4 )
  {
    __memset(v17 + 1, 48, 4 - v11 + 1LL);
    v22 = -1;
    do
      --v22;
    while ( v11 < v22 + 6 );
    v12 = &v17[-v22];
  }
  for ( ; v11 >= v5; ++v12 )
    *v12 = v23[--v11];
LABEL_34:
  *v12 = 0;
}
