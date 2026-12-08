//
// Group: loadProgressiveJPEG
// Total functions: 1
//

//----- (000000000089C930) ----------------------------------------------------
char *__fastcall loadProgressiveJPEG(char *a1, int *a2, _DWORD *a3, _DWORD *a4, int a5)
{
  __int64 v10; // x19
  __int64 v11; // x20
  char *v12; // x22
  char *v14; // x24
  int v15; // w8
  __int64 v16; // x10
  char *v17; // x9
  __int64 v18; // x11
  __int64 v19; // x12
  __int64 v20; // x11
  __int64 v21; // x12
  char *v22; // x10
  __int64 v23; // x12
  char *v24; // x11
  const char *v25; // x9
  char v26; // w10
  char *v27; // x23
  int v28; // w8
  __int64 v29; // x9
  __int64 v30; // x10
  char *v31; // x9
  __int64 v32; // x9
  __int64 v33; // x14
  _OWORD *v34; // x12
  __int128 *v35; // x13
  __int64 v36; // x14
  __int128 v37; // q0
  __int128 v38; // q1
  __int128 v39; // q3
  __int128 v40; // q4
  __int128 v41; // q5
  __int128 v42; // q6
  __int128 v43; // q7
  char v44; // w10
  int v45; // [xsp+4h] [xbp-3Ch] BYREF
  unsigned __int64 v46; // [xsp+8h] [xbp-38h] BYREF
  int8x16x4_t v47; // 0:q0.16,16:q1.16,32:q2.16,48:q3.16
  int8x16x4_t v48; // 0:q4.16,16:q5.16,32:q6.16,48:q7.16

  v10 = ___Znwm(0x18u);
  *v10 = off_D7A300;
  *(v10 + 8) = 0;
  *(v10 + 16) = 0;
  if ( (jpeg_decoder_file_stream::open(v10, a1) & 1) == 0 )
    goto LABEL_8;
  v11 = ___Znwm(0x3990u);
  jpeg_decoder::jpeg_decoder(v11, v10);
  if ( *(v11 + 14720)
    || (*a2 = *(v11 + 256), *a3 = *(v11 + 260), *a4 = *(v11 + 452), jpeg_decoder::begin(v11))
    || *(v11 + 700) != 4 )
  {
    jpeg_decoder::~jpeg_decoder(v11);
    ___ZdlPv(v11);
LABEL_8:
    (*(*v10 + 8LL))(v10);
    return 0;
  }
  v12 = __malloc(*a2 * a5 * *a3);
  v46 = 0;
  v45 = 0;
  if ( !jpeg_decoder::decode(v11, &v46, &v45) )
  {
    if ( a5 != 4 )
    {
      if ( a5 == 3 )
      {
        v14 = v12;
        do
        {
          v15 = *a2;
          v16 = (*a2 - 1);
          if ( *a2 >= 1 )
          {
            v17 = v46;
            v18 = v16 + 1;
            if ( (v16 + 1) >= 0x21 && (v14 >= v46 + 4LL * v16 + 3 || v46 >= &v14[3 * (v15 - 1) + 3]) )
            {
              v19 = v18 & 0x1F;
              if ( (v18 & 0x1F) == 0 )
                v19 = 32;
              v20 = v18 - v19;
              v21 = v16 - v19;
              v15 -= v20;
              v22 = (v46 + 4 * v20);
              v23 = v21 + 1;
              v24 = &v14[3 * v20];
              v25 = (v46 + 64);
              do
              {
                v47 = vld4q_s8(v25 - 64);
                v48 = vld4q_s8(v25);
                v23 -= 32;
                vst3q_s8(v14, *v47.val[0].n128_u64);
                vst3q_s8(v14 + 48, *v48.val[0].n128_u64);
                v25 += 128;
                v14 += 96;
              }
              while ( v23 );
              v17 = v22;
              v14 = v24;
            }
            do
            {
              --v15;
              *v14 = *v17;
              v14[1] = v17[1];
              v26 = v17[2];
              v17 += 4;
              v14[2] = v26;
              v14 += 3;
            }
            while ( v15 > 0 );
          }
          v46 = 0;
          v45 = 0;
        }
        while ( !jpeg_decoder::decode(v11, &v46, &v45) );
      }
      else
      {
        do
        {
          v46 = 0;
          v45 = 0;
        }
        while ( !jpeg_decoder::decode(v11, &v46, &v45) );
      }
      goto LABEL_6;
    }
    v27 = v12;
    do
    {
      v28 = *a2;
      v29 = (*a2 - 1);
      if ( *a2 >= 1 )
      {
        v30 = v29 + 1;
        if ( (v29 + 1) >= 0x20 )
        {
          v32 = 4 * v29;
          if ( v27 >= v46 + v32 + 4 || v46 >= &v27[v32 + 4] )
          {
            v33 = 4 * (v30 & 0x1FFFFFFE0LL);
            v34 = v27 + 64;
            v28 -= v30 & 0xFFFFFFE0;
            v31 = (v46 + v33);
            v27 += v33;
            v35 = (v46 + 64);
            v36 = v30 & 0x1FFFFFFE0LL;
            do
            {
              v37 = *(v35 - 4);
              v38 = *(v35 - 3);
              v39 = *(v35 - 1);
              v40 = *v35;
              v41 = v35[1];
              v42 = v35[2];
              v43 = v35[3];
              v36 -= 32;
              *(v34 - 2) = *(v35 - 2);
              *(v34 - 1) = v39;
              *(v34 - 4) = v37;
              *(v34 - 3) = v38;
              v34[2] = v42;
              v34[3] = v43;
              *v34 = v40;
              v34[1] = v41;
              v34 += 8;
              v35 += 8;
            }
            while ( v36 );
            if ( v30 == (v30 & 0x1FFFFFFE0LL) )
              goto LABEL_28;
          }
          else
          {
            v31 = v46;
          }
        }
        else
        {
          v31 = v46;
        }
        do
        {
          --v28;
          *v27 = *v31;
          v27[1] = v31[1];
          v27[2] = v31[2];
          v44 = v31[3];
          v31 += 4;
          v27[3] = v44;
          v27 += 4;
        }
        while ( v28 > 0 );
      }
LABEL_28:
      v46 = 0;
      v45 = 0;
    }
    while ( !jpeg_decoder::decode(v11, &v46, &v45) );
  }
LABEL_6:
  jpeg_decoder::~jpeg_decoder(v11);
  ___ZdlPv(v11);
  (*(*v10 + 8LL))(v10);
  return v12;
}
// D7A300: using guessed type void (__fastcall *off_D7A300[2])(jpeg_decoder_file_stream *__hidden this);
