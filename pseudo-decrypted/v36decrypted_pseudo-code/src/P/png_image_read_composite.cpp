//
// Group: png_image_read_composite
// Total functions: 1
//

//----- (0000000000AF7834) ----------------------------------------------------
int __fastcall _png_image_read_composite(png_voidp argument)
{
  png_struct ***v1; // x9
  int interlaced; // w8
  int v3; // w10
  int v4; // w12
  __int64 v5; // x9
  __int64 v6; // x28
  unsigned int v7; // w11
  __int64 v8; // x22
  __int64 v9; // x26
  bool v10; // cc
  int v11; // w9
  int v12; // w10
  int v13; // w8
  unsigned int v14; // w11
  char v15; // w12
  int v16; // w11
  __int64 v17; // x19
  unsigned int v18; // w8
  unsigned int v19; // w25
  unsigned int v20; // w9
  __int64 v21; // x20
  png_byte *v22; // x21
  __int64 v23; // x9
  unsigned __int64 v24; // x8
  unsigned __int64 v25; // x9
  int v26; // w10
  __int64 i; // x11
  unsigned __int64 v28; // x13
  int v30; // [xsp+4h] [xbp-7Ch]
  int v31; // [xsp+8h] [xbp-78h]
  unsigned int v32; // [xsp+Ch] [xbp-74h]
  __int64 v33; // [xsp+10h] [xbp-70h]
  int v34; // [xsp+18h] [xbp-68h]
  unsigned int v35; // [xsp+1Ch] [xbp-64h]
  png_struct *v36; // [xsp+20h] [xbp-60h]

  v1 = *argument;
  v36 = ***argument;
  interlaced = v36->interlaced;
  if ( v36->interlaced )
  {
    if ( interlaced != 1 )
      __png_error(v36, "unknown interlace type");
    v3 = 7;
  }
  else
  {
    v3 = 1;
  }
  v31 = v3;
  v4 = *(v1 + 3);
  v35 = *(v1 + 4);
  v5 = *(v1 + 5) & 2;
  v6 = v5 | 1;
  v7 = 0;
  v8 = (v5 | 1) * v4;
  v9 = (v5 | 1) + 1;
  v33 = *(argument + 7);
  v30 = v4;
  while ( 1 )
  {
    v32 = v7;
    if ( interlaced == 1 )
    {
      v11 = v7 - 1;
      v10 = v7 > 1;
      v12 = v7 & 1;
      v13 = (7 - v7) >> 1;
      v14 = 3 - ((v7 + 1) >> 1);
      if ( v10 )
        v15 = v13;
      else
        v15 = 3;
      v16 = (v12 << v14) & 7;
      if ( !((v30 + ~(-1 << v15) - v16) >> v15) )
        goto LABEL_27;
      v17 = (v16 * v6);
      v18 = v6 << v13;
      v19 = ((v12 ^ 1) << (3 - (v32 >> 1))) & 7;
      v20 = v32 < 3 ? 8 : 8u >> (v11 >> 1);
      v34 = v20;
    }
    else
    {
      v17 = 0;
      v19 = 0;
      v34 = 1;
      v18 = v6;
    }
    if ( v19 < v35 )
    {
      v21 = v18;
      do
      {
        v22 = *(argument + 5);
        __png_read_row(v36, v22, 0);
        if ( v17 < v8 )
        {
          v23 = *(argument + 6) + v33 * v19;
          v24 = v23 + v8;
          v25 = v23 + v17;
          v26 = v22[v6];
          if ( v22[v6] )
          {
LABEL_23:
            for ( i = 0; i != v6; ++i )
            {
              v28 = v22[i];
              if ( v26 != 255 )
              {
                v28 = 0xFFFF * v28 + png_sRGB_table[*(v25 + i)] * ~v26;
                LODWORD(v28) = (png_sRGB_base[v28 >> 15] + (((v28 & 0x7FFF) * png_sRGB_delta[v28 >> 15]) >> 12)) >> 8;
              }
              *(v25 + i) = v28;
            }
          }
          while ( 1 )
          {
            v25 += v21;
            v22 += v9;
            if ( v25 >= v24 )
              break;
            v26 = v22[v6];
            if ( v22[v6] )
              goto LABEL_23;
          }
        }
        v19 += v34;
      }
      while ( v19 < v35 );
    }
LABEL_27:
    v7 = v32 + 1;
    if ( v32 + 1 == v31 )
      return 1;
    LOBYTE(interlaced) = v36->interlaced;
  }
}
