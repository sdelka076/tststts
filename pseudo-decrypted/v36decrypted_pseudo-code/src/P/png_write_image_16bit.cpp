//
// Group: png_write_image_16bit
// Total functions: 1
//

//----- (0000000000AFA424) ----------------------------------------------------
int __fastcall _png_write_image_16bit(png_voidp argument)
{
  __int64 v1; // x9
  int v2; // w8
  png_struct *v3; // x20
  __int64 v4; // x11
  int v5; // w21
  int v6; // w22
  __int64 v8; // x10
  unsigned int v9; // w26
  __int64 v10; // x24
  __int64 v11; // x28
  unsigned __int64 v12; // x8
  __int64 v13; // x9
  unsigned int v14; // w10
  unsigned int v15; // w11
  int v16; // w12
  unsigned int v17; // w13
  __int64 v19; // [xsp+8h] [xbp-58h]

  v1 = *argument;
  v2 = *(*argument + 20LL);
  v3 = ***argument;
  if ( (v2 & 1) == 0 )
    __png_error(***argument, "png_write_image: internal call error");
  v4 = *(argument + 7);
  v5 = *(v1 + 16);
  v6 = *(*argument + 20LL) & 2 | 1;
  if ( (v2 & 0x20) != 0 )
    v8 = -1;
  else
    v8 = v2 & 2 | 1LL;
  if ( (v2 & 0x20) != 0 )
    v4 += 2;
  v19 = v4;
  if ( v5 )
  {
    v9 = *(v1 + 12) * (v6 + 1);
    v10 = 2 * v8;
    if ( (v2 & 0x20) != 0 )
      v11 = *(argument + 5) + 2LL;
    else
      v11 = *(argument + 5);
    if ( v9 )
      goto LABEL_14;
    while ( 1 )
    {
      __png_write_row(v3, *(argument + 7));
      --v5;
      v11 += 2LL * (*(argument + 6) >> 1);
      if ( !v5 )
        break;
      if ( v9 )
      {
LABEL_14:
        v12 = v19;
        v13 = v11;
        do
        {
          v14 = *(v13 + v10);
          v15 = 0;
          *(v12 + v10) = v14;
          if ( v14 && v14 != 0xFFFF )
            v15 = ((v14 >> 1) | 0x7FFF8000) / v14;
          v13 += 2;
          v12 += 2LL;
          v16 = v6;
          do
          {
            v17 = *(v13 - 2);
            if ( v17 >= v14 )
            {
              LOWORD(v17) = -1;
            }
            else if ( v14 != 0xFFFF )
            {
              if ( *(v13 - 2) )
                v17 = (v15 * v17 + 0x4000) >> 15;
            }
            --v16;
            *(v12 - 2) = v17;
            v13 += 2;
            v12 += 2LL;
          }
          while ( v16 > 0 );
        }
        while ( v12 < v19 + 2 * v9 );
      }
    }
  }
  return 1;
}
