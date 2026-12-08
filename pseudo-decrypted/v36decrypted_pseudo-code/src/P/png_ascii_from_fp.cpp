//
// Group: png_ascii_from_fp
// Total functions: 2
//

//----- (000000000017E610) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_ascii_from_fp(
        png_const_structrp png_ptr,
        png_charp ascii,
        png_size_t size,
        double fp,
        unsigned int precision)
{
  _png_ascii_from_fp(png_ptr, ascii, size, fp, precision);
}

//----- (0000000000AEB2C0) ----------------------------------------------------
void __fastcall _png_ascii_from_fp(
        png_const_structrp png_ptr,
        png_charp ascii,
        png_size_t size,
        double fp,
        unsigned int precision)
{
  unsigned __int64 StatusReg; // x20
  unsigned int v6; // w8
  int v7; // w23
  double v8; // d8
  png_size_t v9; // x21
  png_charp v10; // x19
  int v11; // w10
  int v12; // w9
  unsigned int v13; // w8
  int v14; // w9
  int v15; // w10
  double v16; // d0
  double v17; // d1
  bool v18; // cc
  int v19; // w11
  double v20; // d3
  int v21; // w12
  int v22; // w13
  double v23; // d4
  double v24; // d0
  int v25; // w20
  unsigned int v26; // w22
  unsigned int v27; // w27
  double v28; // d0
  double v29; // d1
  int v30; // w9
  unsigned int v31; // w8
  int v32; // w10
  int v33; // t1
  int v34; // w10
  int v35; // w8
  _BOOL4 v36; // w10
  int v37; // w9
  int v38; // w9
  int v39; // t1
  int v40; // w8
  int8x8_t *v41; // x8
  unsigned int v42; // w9
  unsigned __int64 v43; // x10
  int v44; // w11
  unsigned int v45; // w15
  unsigned int v46; // w9
  __int64 v47; // x10
  __int64 v48; // x11
  char *v49; // x8
  char v50; // t1
  __int64 v51; // x14
  _BYTE *v52; // x15
  const png_struct *v53; // [xsp+0h] [xbp-A0h]
  double iptr; // [xsp+10h] [xbp-90h] BYREF
  int exponent; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v56[12]; // [xsp+1Ch] [xbp-84h] BYREF
  __int64 v57; // [xsp+28h] [xbp-78h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( precision )
    v6 = precision;
  else
    v6 = 15;
  if ( v6 >= 0x10 )
    v7 = 16;
  else
    v7 = v6;
  v57 = *(StatusReg + 40);
  if ( (v7 + 5) > size )
LABEL_124:
    __png_error(png_ptr, "ASCII conversion buffer too small");
  v8 = fp;
  v9 = size;
  v10 = ascii;
  if ( fp < 0.0 )
  {
    v8 = -fp;
    *ascii = 45;
    v10 = ascii + 1;
    v9 = size - 1;
  }
  if ( v8 < 2.22507386e-308 || v8 > 1.79769313e308 )
  {
    if ( v8 < 2.22507386e-308 )
      *v10 = 48;
    else
      *v10 = 6712937;
    return;
  }
  v53 = png_ptr;
  __frexp(v8, &exponent);
  v11 = exponent;
  v12 = 77 * exponent;
  v13 = (77 * exponent) >> 8;
  exponent = v13;
  if ( v11 < 0 )
  {
    v16 = 0.0;
    if ( v12 < -78592 )
      goto LABEL_31;
    v15 = -v13;
    v14 = 1;
    goto LABEL_20;
  }
  if ( v13 )
  {
    v14 = 0;
    v15 = v13;
LABEL_20:
    v17 = 10.0;
    v16 = 1.0;
    do
    {
      if ( (v15 & 1) != 0 )
        v16 = v16 * v17;
      v18 = v15 <= 1;
      v15 >>= 1;
      v17 = v17 * v17;
    }
    while ( !v18 );
    if ( v14 )
      v16 = 1.0 / v16;
    goto LABEL_29;
  }
  v16 = 1.0;
LABEL_29:
  if ( v16 < 2.22507386e-308 || v16 < v8 )
  {
    while ( 1 )
    {
LABEL_31:
      v19 = v13 + 1;
      if ( (v13 + 1) < 0 )
      {
        v20 = 0.0;
        if ( v19 < -307 )
          goto LABEL_44;
        v22 = ~v13;
        v21 = 1;
      }
      else
      {
        v20 = 1.0;
        if ( v13 == -1 )
          goto LABEL_44;
        v21 = 0;
        v22 = v13 + 1;
      }
      v20 = 1.0;
      v23 = 10.0;
      do
      {
        if ( (v22 & 1) != 0 )
          v20 = v20 * v23;
        v18 = v22 <= 1;
        v22 >>= 1;
        v23 = v23 * v23;
      }
      while ( !v18 );
      if ( v21 )
        v20 = 1.0 / v20;
      if ( v20 > 1.79769313e308 )
        break;
LABEL_44:
      ++v13;
      v16 = v20;
      exponent = v19;
      if ( v20 >= 2.22507386e-308 )
      {
        v13 = v19;
        v16 = v20;
        if ( v20 >= v8 )
          break;
      }
    }
  }
  v24 = v8 / v16;
  if ( v24 >= 1.0 )
  {
    do
    {
      v24 = v24 / 10.0;
      ++v13;
    }
    while ( v24 >= 1.0 );
    exponent = v13;
  }
  if ( v13 < 0xFFFFFFFE )
  {
    v25 = 0;
  }
  else
  {
    v25 = -v13;
    exponent = 0;
  }
  v26 = 0;
  v27 = v25;
  do
  {
    v28 = v24 * 10.0;
    if ( v25 + 1 + v26 < v27 + v7 )
    {
      v24 = __modf(v28, &iptr);
      v29 = iptr;
      goto LABEL_71;
    }
    v29 = floor(v28 + 0.5);
    v24 = 0.0;
    iptr = v29;
    if ( v29 > 9.0 )
    {
      if ( v25 )
      {
        iptr = 1.0;
        --v25;
        v27 = (__PAIR64__(v27, v26) - 1) >> 32;
        v24 = 0.0;
LABEL_75:
        v35 = exponent;
        v36 = exponent != -1;
        if ( v25 )
        {
          v37 = v25;
          if ( exponent == -1 )
            goto LABEL_79;
LABEL_81:
          if ( !v35 )
          {
            *v10++ = 46;
            v35 = exponent;
            --v9;
          }
          exponent = v35 - 1;
LABEL_79:
          while ( 1 )
          {
            *v10++ = 48;
            v35 = exponent;
            --v37;
            v36 = exponent != -1;
            if ( !v37 )
              break;
            if ( exponent != -1 )
              goto LABEL_81;
          }
        }
        v38 = v25;
        if ( !v36 )
          goto LABEL_87;
        goto LABEL_84;
      }
      if ( !v26 )
        goto LABEL_69;
      v30 = exponent;
      v31 = v26;
      while ( 1 )
      {
        v32 = *(v10 - 1);
        if ( v30 == -1 )
        {
          if ( v32 == 46 )
          {
            v33 = *(v10 - 2);
            v10 -= 2;
            v32 = v33;
            ++v9;
            v30 = 1;
            exponent = 1;
            goto LABEL_66;
          }
          v30 = -1;
        }
        else
        {
          exponent = ++v30;
        }
        --v10;
LABEL_66:
        v34 = v32 - 47;
        v26 = v31 - 1;
        v29 = v34;
        iptr = v34;
        if ( v34 >= 10 )
        {
          if ( --v31 )
            continue;
        }
        if ( v34 >= 10 )
        {
LABEL_69:
          if ( exponent != -1 )
          {
            v35 = ++exponent;
            goto LABEL_94;
          }
          v39 = *--v10;
          if ( v39 == 46 )
          {
            v35 = 1;
            v25 = 0;
            ++v9;
            iptr = 1.0;
            exponent = 1;
            v24 = 0.0;
            goto LABEL_86;
          }
          v35 = exponent;
LABEL_94:
          v25 = 0;
          v38 = 0;
          v24 = 0.0;
          iptr = 1.0;
          if ( v35 == -1 )
          {
LABEL_87:
            v25 = 0;
            *v10++ = iptr + 48;
            v26 = v26 - v27 + v38 + 1;
            v27 = 0;
            goto LABEL_88;
          }
LABEL_84:
          if ( !v35 )
          {
            *v10++ = 46;
            v35 = exponent;
            --v9;
          }
LABEL_86:
          v38 = v25;
          exponent = v35 - 1;
          goto LABEL_87;
        }
        break;
      }
    }
LABEL_71:
    if ( v29 != 0.0 )
      goto LABEL_75;
    if ( !v26 )
      ++v27;
    ++v25;
LABEL_88:
    ;
  }
  while ( v24 > 2.22507386e-308 && v26 + v25 < v27 + v7 );
  v40 = exponent;
  if ( (exponent + 1) <= 3 )
  {
    --exponent;
    if ( v40 >= 1 )
    {
      do
      {
        *v10++ = 48;
        v18 = exponent-- <= 0;
      }
      while ( !v18 );
    }
LABEL_117:
    *v10 = 0;
    return;
  }
  *v10 = 69;
  v41 = (v10 + 1);
  v42 = exponent;
  v43 = v9 + ~v26;
  if ( exponent < 0 )
  {
    v10[1] = 45;
    v41 = (v10 + 2);
    --v43;
    v42 = -exponent;
    if ( exponent )
      goto LABEL_103;
    goto LABEL_108;
  }
  if ( !exponent )
  {
LABEL_108:
    v45 = 0;
    goto LABEL_109;
  }
LABEL_103:
  v44 = 0;
  do
  {
    v45 = v44 + 1;
    v18 = v42 > 9;
    v56[v44] = (v42 % 0xA) | 0x30;
    v42 /= 0xAu;
    ++v44;
  }
  while ( v18 );
LABEL_109:
  v46 = v45;
  if ( v43 <= v45 )
  {
    png_ptr = v53;
    goto LABEL_124;
  }
  if ( v45 )
  {
    v47 = v45 - 1;
    v48 = v47 + 1;
    if ( (v47 + 1) >= 8 && (v41 >= &v56[v45] || v56 >= v41 + v45) )
    {
      v46 = v45 - (v48 & 0xFFFFFFF8);
      v10 = v41 + (v48 & 0x1FFFFFFF8LL);
      v51 = v48 & 0x1FFFFFFF8LL;
      do
      {
        v52 = &v56[v47];
        v51 -= 8;
        LODWORD(v47) = v47 - 8;
        v41->n64_u64[0] = vrev64_s8(*(v52 - 7)).n64_u64[0];
        ++v41;
      }
      while ( v51 );
      if ( v48 == (v48 & 0x1FFFFFFF8LL) )
        goto LABEL_117;
    }
    else
    {
      v10 = v41;
    }
    v49 = &v56[v46 - 1];
    do
    {
      v50 = *v49--;
      --v46;
      *v10++ = v50;
    }
    while ( v46 );
    goto LABEL_117;
  }
  v41->n64_u8[0] = 0;
}
