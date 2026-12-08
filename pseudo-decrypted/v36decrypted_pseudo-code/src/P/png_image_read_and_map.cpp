//
// Group: png_image_read_and_map
// Total functions: 1
//

//----- (0000000000AF748C) ----------------------------------------------------
int __fastcall _png_image_read_and_map(png_voidp argument)
{
  png_struct ***v1; // x9
  int interlaced; // w8
  __int64 v3; // x25
  unsigned int v4; // w26
  unsigned int v5; // w11
  int v6; // w28
  bool v7; // cc
  int v8; // w9
  int v9; // w10
  int v10; // w8
  unsigned int v11; // w11
  char v12; // w12
  __int64 v13; // x23
  unsigned int v14; // w8
  unsigned int v15; // w22
  unsigned int v16; // w20
  __int64 v17; // x19
  png_byte *v18; // x21
  __int64 v19; // x9
  unsigned __int64 v20; // x8
  _BYTE *v21; // x9
  unsigned int v22; // w10
  unsigned int v23; // w11
  int v24; // w10
  __int16 v25; // w10
  __int16 v26; // w11
  __int16 v27; // w12
  unsigned __int8 *v28; // x10
  unsigned int v29; // w11
  unsigned int v30; // w11
  unsigned int v31; // w11
  int v32; // w13
  int v33; // w12
  int v34; // w10
  int v35; // w11
  int v37; // [xsp+8h] [xbp-78h]
  unsigned int v38; // [xsp+Ch] [xbp-74h]
  __int64 v39; // [xsp+10h] [xbp-70h]
  __int64 v40; // [xsp+18h] [xbp-68h]
  png_struct *v42; // [xsp+28h] [xbp-58h]

  v1 = *argument;
  v37 = 1;
  v42 = ***argument;
  interlaced = v42->interlaced;
  if ( v42->interlaced )
  {
    if ( interlaced != 1 )
      __png_error(v42, "unknown interlace type");
    v37 = 7;
  }
  v3 = *(v1 + 3);
  v4 = *(v1 + 4);
  v5 = 0;
  v6 = *(argument + 18) - 1;
  v39 = *(argument + 7);
  v40 = *(argument + 6);
  while ( 1 )
  {
    v38 = v5;
    if ( interlaced == 1 )
    {
      v8 = v5 - 1;
      v7 = v5 > 1;
      v9 = v5 & 1;
      v10 = (7 - v5) >> 1;
      v11 = 3 - ((v5 + 1) >> 1);
      if ( v7 )
        v12 = v10;
      else
        v12 = 3;
      v13 = (v9 << v11) & 7;
      if ( !((v3 + ~(-1 << v12) - v13) >> v12) )
        goto LABEL_54;
      v14 = 1 << v10;
      v15 = ((v9 ^ 1) << (3 - (v38 >> 1))) & 7;
      if ( v38 < 3 )
      {
        v16 = 8;
        if ( v15 >= v4 )
          goto LABEL_54;
      }
      else
      {
        v16 = 8u >> (v8 >> 1);
        if ( v15 >= v4 )
          goto LABEL_54;
      }
    }
    else
    {
      v15 = 0;
      v13 = 0;
      v16 = 1;
      v14 = 1;
      if ( !v4 )
        goto LABEL_54;
    }
    v17 = v14;
    do
    {
      v18 = *(argument + 5);
      __png_read_row(v42, v18, 0);
      v19 = v40 + v39 * v15;
      v20 = v19 + v3;
      v21 = (v19 + v13);
      switch ( v6 )
      {
        case 0:
          if ( v13 < v3 )
          {
            do
            {
              v23 = v18[1];
              v24 = *v18;
              if ( v23 >= 0xE6 )
              {
                v22 = (231 * v24 + 128) >> 8;
              }
              else if ( v23 >= 0x1A )
              {
                v22 = 6 * ((5 * v23 + 130) >> 8) + ((5 * v24 + 130) >> 8) + 226;
              }
              else
              {
                LOBYTE(v22) = -25;
              }
              *v21 = v22;
              v21 += v17;
              v18 += 2;
            }
            while ( v21 < v20 );
          }
          break;
        case 1:
          if ( v13 < v3 )
          {
            do
            {
              v34 = *v18;
              v35 = v18[1];
              v18 += 2;
              if ( v34 == 254 )
                LOBYTE(v34) = -1;
              if ( !v35 )
                LOBYTE(v34) = -2;
              *v21 = v34;
              v21 += v17;
            }
            while ( v21 < v20 );
          }
          break;
        case 2:
          if ( v13 < v3 )
          {
            do
            {
              v25 = *v18;
              v26 = v18[1];
              v27 = v18[2];
              v18 += 3;
              *v21 = 6 * (6 * ((5 * v25 + 130) >> 8) + ((5 * v26 + 130) >> 8)) + ((5 * v27 + 130) >> 8);
              v21 += v17;
            }
            while ( v21 < v20 );
          }
          break;
        case 3:
          if ( v13 < v3 )
          {
            v28 = v18 + 1;
            do
            {
              v30 = v28[2];
              if ( v30 >= 0xC4 )
              {
                v29 = 6 * (6 * ((5 * *(v28 - 1) + 130) >> 8) + ((5 * *v28 + 130) >> 8)) + ((5 * v28[1] + 130) >> 8);
              }
              else if ( v30 >= 0x40 )
              {
                v31 = *(v28 - 1);
                if ( (v31 & 0x80u) == 0 )
                  v32 = 217;
                else
                  v32 = 226;
                if ( (v31 & 0x40) != 0 )
                  v32 += 9;
                v33 = v32 + 3;
                if ( (v31 & 0x80u) == 0 )
                  v33 = v32;
                if ( (v31 & 0x40) != 0 )
                  v33 += 3;
                v29 = ((v31 >> 6) & 1) + (v31 >> 7) + v33;
              }
              else
              {
                LOBYTE(v29) = -40;
              }
              *v21 = v29;
              v21 += v17;
              v28 += 4;
            }
            while ( v21 < v20 );
          }
          break;
        default:
          break;
      }
      v15 += v16;
    }
    while ( v15 < v4 );
LABEL_54:
    v5 = v38 + 1;
    if ( v38 + 1 == v37 )
      return 1;
    LOBYTE(interlaced) = v42->interlaced;
  }
}
