//
// Group: stbi_loadf_main
// Total functions: 1
//

//----- (00000000008AC0C4) ----------------------------------------------------
float *__fastcall stbi_loadf_main(__int64 a1, int *a2, int *a3, int *a4, int a5)
{
  unsigned __int8 *v5; // x8
  __int64 v11; // x25
  unsigned __int8 *v12; // x24
  int v13; // w9
  int v14; // w0
  __int64 v15; // x8
  float *result; // x0
  int v17; // w8
  int v18; // w9
  unsigned int v19; // w20
  float *v20; // x0
  float v21; // s0
  float v22; // s1
  int v23; // w24
  __int64 v24; // x22
  float v25; // s8
  float v26; // s9
  float *v27; // x19
  float *v28; // x26
  __int64 v29; // x25
  __int64 v30; // x21
  int v31; // w23
  float *v32; // x28
  float *v33; // x20
  unsigned int v34; // t1
  unsigned int v35; // s1
  __int64 v36; // x8
  float *v37; // x12
  float *v38; // x13
  __int64 v39; // x14
  __int64 v40; // x9
  __int64 v41; // x8
  float *v42; // x26
  float *v43; // x27
  __int64 i; // x20
  __int64 v45; // x28
  float *v46; // x19
  float *v47; // x23
  unsigned int v48; // t1
  __int64 v49; // [xsp+0h] [xbp-90h]
  float *v50; // [xsp+8h] [xbp-88h]
  __int64 v51; // [xsp+18h] [xbp-78h]
  float *p; // [xsp+20h] [xbp-70h]
  char v53[4]; // [xsp+2Ch] [xbp-64h] BYREF

  v5 = *(a1 + 184);
  v11 = 0;
  v12 = (a1 + 56);
  while ( 1 )
  {
    if ( v5 >= *(a1 + 192) )
    {
      v13 = *(a1 + 48);
      if ( !v13 )
        goto LABEL_8;
      v14 = (*(a1 + 16))(*(a1 + 40), v12, *(a1 + 52));
      if ( v14 )
      {
        *(a1 + 184) = v12;
        *(a1 + 192) = a1 + v14 + 56;
        v5 = v12;
      }
      else
      {
        v15 = *(a1 + 192);
        *(a1 + 48) = 0;
        *(a1 + 184) = v15 - 1;
        *(v15 - 1) = 0;
        v5 = *(a1 + 184);
      }
    }
    *(a1 + 184) = v5 + 1;
    v13 = *v5++;
LABEL_8:
    if ( v13 != str_119_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15445[v11] )
      break;
    if ( ++v11 == 11 )
    {
      *(a1 + 184) = *(a1 + 200);
      return stbi_hdr_load(a1, a2, a3, a4, a5);
    }
  }
  *(a1 + 184) = *(a1 + 200);
  v53[0] = 0;
  result = stbi_load_main(a1, a2, a3, a4, a5, v53);
  p = result;
  if ( result )
  {
    v17 = *a2;
    v18 = *a3;
    if ( !a5 )
      a5 = *a4;
    v19 = v18 * v17;
    v20 = __malloc(4LL * a5 * v18 * v17);
    if ( v20 )
    {
      v50 = v20;
      if ( v19 >= 1 )
      {
        v23 = a5 + (a5 & 1) - 1;
        v24 = a5;
        v51 = v19;
        if ( v23 <= 0 )
        {
          if ( a5 >= 1 )
          {
            v36 = 0;
            if ( v19 < 2 )
              goto LABEL_30;
            if ( a5 != 1 )
              goto LABEL_30;
            v37 = p;
            v38 = v20;
            v36 = v19 & 0xFFFFFFFE;
            v39 = v36;
            do
            {
              LOBYTE(v21) = *v37;
              LOBYTE(v22) = *(v37 + 1);
              v39 -= 2;
              v21 = LODWORD(v21) * 0.0039216;
              v22 = LODWORD(v22) * 0.0039216;
              *v38 = v21;
              v38[1] = v22;
              v38 += 2;
              v37 = (v37 + 2);
            }
            while ( v39 );
            if ( v36 != v19 )
            {
LABEL_30:
              v40 = v19 - v36;
              v41 = v36 * a5;
              do
              {
                --v40;
                LOBYTE(v21) = *(p + v41);
                v21 = LODWORD(v21) * 0.0039216;
                v20[v41] = v21;
                v41 += a5;
              }
              while ( v40 );
            }
          }
        }
        else
        {
          v25 = *&l2h_gamma;
          v26 = *&l2h_scale;
          if ( v23 >= a5 )
          {
            v42 = p;
            v43 = v20;
            for ( i = 0; i != v51; ++i )
            {
              v45 = v23;
              v46 = v42;
              v47 = v43;
              do
              {
                v48 = *v46;
                v46 = (v46 + 1);
                --v45;
                *v47++ = __powf(v48 * 0.0039216, v25) * v26;
              }
              while ( v45 );
              v43 += a5;
              v42 = (v42 + a5);
            }
          }
          else
          {
            v27 = p;
            v28 = v20;
            v29 = 0;
            v49 = 4LL * a5;
            do
            {
              v30 = v23;
              v31 = v29 * v24;
              v32 = v27;
              v33 = v28;
              do
              {
                v34 = *v32;
                v32 = (v32 + 1);
                --v30;
                *v33++ = __powf(v34 * 0.0039216, v25) * v26;
              }
              while ( v30 );
              ++v29;
              LOBYTE(v35) = *(p + v23 + v31);
              v27 = (v27 + v24);
              v28 = (v28 + v49);
              v50[v23 + v31] = v35 * 0.0039216;
            }
            while ( v29 != v51 );
          }
        }
      }
      __free(p);
      return v50;
    }
    else
    {
      __free(p);
      return 0;
    }
  }
  return result;
}
// 8AC2E0: variable 'v35' is possibly undefined
// 8AC360: variable 'v21' is possibly undefined
// 8AC364: variable 'v22' is possibly undefined
// D8A6CC: using guessed type int l2h_scale;
// DA4884: using guessed type int l2h_gamma;
