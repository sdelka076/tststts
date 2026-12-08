//
// Group: png_write_image_8bit
// Total functions: 1
//

//----- (0000000000AFA598) ----------------------------------------------------
int __fastcall _png_write_image_8bit(png_voidp argument)
{
  __int64 v1; // x8
  unsigned __int16 *v2; // x19
  int v3; // w9
  int v4; // w22
  const png_byte *v5; // x21
  int v6; // w23
  __int64 v7; // x23
  png_byte *v8; // x8
  unsigned __int16 *v9; // x9
  unsigned int v10; // t1
  __int64 v11; // x24
  const png_byte *v12; // x10
  unsigned __int16 *v13; // x16
  const png_byte *v14; // x19
  unsigned __int16 *v15; // x22
  unsigned __int16 *v16; // x16
  const png_byte *v17; // x8
  unsigned __int16 *v18; // x9
  unsigned int v19; // w11
  unsigned int v20; // w10
  unsigned int v21; // w12
  unsigned int v22; // w13
  int v23; // w12
  int v24; // w12
  int v25; // w13
  unsigned int v26; // w14
  unsigned __int64 v27; // x13
  const png_byte *v29; // [xsp+8h] [xbp-78h]
  int v30; // [xsp+10h] [xbp-70h]
  int v31; // [xsp+1Ch] [xbp-64h]
  png_struct *png_ptr; // [xsp+20h] [xbp-60h]

  v1 = *argument;
  v2 = *(argument + 5);
  v4 = *(*argument + 16LL);
  v3 = *(*argument + 20LL);
  png_ptr = ***argument;
  v5 = *(argument + 7);
  v6 = v3 & 2 | 1;
  if ( (v3 & 1) != 0 )
  {
    if ( (v3 & 0x20) != 0 )
      v11 = -1;
    else
      v11 = v3 & 2 | 1LL;
    if ( (v3 & 0x20) != 0 )
      v12 = v5 + 1;
    else
      v12 = *(argument + 7);
    v29 = v12;
    if ( v4 )
    {
      if ( (v3 & 0x20) != 0 )
        v13 = v2 + 1;
      else
        v13 = *(argument + 5);
      v14 = &v12[*(v1 + 12) * (v6 + 1)];
      v30 = *(v1 + 12) * (v6 + 1);
      do
      {
        v31 = v4;
        if ( v30 )
        {
          v17 = v29;
          v18 = v13;
          do
          {
            v19 = v18[v11];
            v20 = 0;
            v21 = 255 * v19 + 32895;
            v22 = HIWORD(v21);
            v23 = BYTE2(v21);
            v17[v11] = v22;
            if ( v23 && v23 != 255 )
              v20 = ((v19 >> 1) + 2139062400) / v19;
            ++v18;
            ++v17;
            v24 = v6;
            do
            {
              LOBYTE(v25) = -1;
              if ( v19 >= 0x80 )
              {
                v26 = *(v18 - 1);
                if ( v26 < v19 )
                {
                  if ( *(v18 - 1) )
                  {
                    if ( v19 > 0xFF7E )
                      v27 = 255 * v26;
                    else
                      v27 = (v20 * v26 + 64) >> 7;
                    v25 = (png_sRGB_base[v27 >> 15] + (((v27 & 0x7FFF) * png_sRGB_delta[v27 >> 15]) >> 12)) >> 8;
                  }
                  else
                  {
                    LOBYTE(v25) = 0;
                  }
                }
              }
              --v24;
              *(v17 - 1) = v25;
              ++v18;
              ++v17;
            }
            while ( v24 > 0 );
          }
          while ( v17 < v14 );
        }
        v15 = v13;
        __png_write_row(png_ptr, *(argument + 7));
        v16 = v15;
        v4 = v31 - 1;
        v13 = &v16[*(argument + 6) >> 1];
      }
      while ( v31 != 1 );
    }
  }
  else if ( v4 )
  {
    v7 = (*(v1 + 12) * v6);
    if ( v7 )
      goto LABEL_6;
    while ( 1 )
    {
      __png_write_row(png_ptr, v5);
      --v4;
      v2 += *(argument + 6) >> 1;
      if ( !v4 )
        break;
      if ( v7 )
      {
LABEL_6:
        v8 = v5;
        v9 = v2;
        do
        {
          v10 = *v9++;
          *v8++ = (png_sRGB_base[(255 * v10) >> 15]
                 + ((((255 * v10) & 0x7FFF) * png_sRGB_delta[(255 * v10) >> 15]) >> 12)) >> 8;
        }
        while ( v8 < &v5[v7] );
      }
    }
  }
  return 1;
}
