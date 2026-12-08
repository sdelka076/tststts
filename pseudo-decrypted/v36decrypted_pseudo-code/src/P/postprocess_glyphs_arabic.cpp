//
// Group: postprocess_glyphs_arabic
// Total functions: 1
//

//----- (0000000000554EB0) ----------------------------------------------------
void __fastcall postprocess_glyphs_arabic(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x19
  int v5; // w8
  int v6; // w9
  unsigned int v7; // w21
  __int64 v8; // x28
  __int64 v9; // x27
  unsigned int v10; // w11
  __int64 v11; // x20
  __int128 *v12; // x8
  int v13; // w25
  int v14; // w13
  int v15; // w19
  __int64 v16; // x24
  __int64 v17; // x9
  __int64 v18; // x8
  __int64 v19; // x22
  __int64 v20; // x23
  int v21; // w24
  int v22; // w0
  int v23; // w8
  bool v24; // zf
  int v25; // w8
  int v26; // w9
  int v27; // w8
  int v28; // w9
  __int128 v29; // q0
  __int64 v30; // x10
  __int128 *v31; // x8
  int v32; // w9
  __int128 v33; // q0
  __int64 v34; // x8
  __int64 v35; // x9
  __int16 v36; // w10
  __int64 v37; // x9
  int v38; // w10
  int v39; // w9
  int v40; // w8
  int v41; // w10
  int v42; // w8
  int v43; // w25
  __int64 v44; // x8
  int v45; // w19
  __int64 v46; // x22
  unsigned int *v47; // x20
  int v48; // w0
  int v49; // w11
  __int128 *v50; // x9
  int v51; // w8
  int v52; // w11
  int v53; // w12
  int v54; // w14
  __int128 v55; // q0
  unsigned int v56; // w13
  __int64 v57; // x14
  __int128 v58; // q0
  __int64 v59; // x13
  unsigned int v60; // w1
  int v62; // [xsp+Ch] [xbp-74h]
  int v63; // [xsp+10h] [xbp-70h]
  int v64; // [xsp+18h] [xbp-68h]
  int v65; // [xsp+1Ch] [xbp-64h]
  int v66; // [xsp+20h] [xbp-60h]
  unsigned int v67; // [xsp+24h] [xbp-5Ch]
  int v68; // [xsp+24h] [xbp-5Ch]
  __int64 v69; // [xsp+28h] [xbp-58h]
  __int64 v70; // [xsp+28h] [xbp-58h]

  if ( (*(a2 + 103) & 1) != 0 )
  {
    v3 = a2;
    if ( *(a3 + 104) < 0 )
      v5 = -1;
    else
      v5 = 1;
    v66 = 0;
    v64 = 0;
    v65 = v5;
    while ( 1 )
    {
      v6 = *(v3 + 152);
      v7 = v6 + v64;
      v62 = v6;
      v63 = v6 + v64;
      if ( v6 )
        break;
LABEL_7:
      if ( v66 )
      {
        v3 = a2;
        *(a2 + 152) = v63;
      }
      else
      {
        v3 = a2;
        v60 = v64 + v62;
        if ( v64 + v62 && *(a2 + 160) <= v60 && !hb_buffer_t::enlarge(a2, v60) )
          return;
      }
      if ( ++v66 == 2 )
        return;
    }
    v8 = *(v3 + 168);
    v9 = *(v3 + 184);
    v10 = *(v3 + 152);
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v11 = v10 - 1;
          v12 = (v8 + 20LL * v11);
          if ( (*(v12 + 18) & 0xFE) == 8 )
            break;
          if ( v66 != 1 )
            goto LABEL_14;
          v28 = *(v12 + 4);
          v29 = *v12;
          v30 = v8 + 20LL * --v7;
          v31 = (v9 + 20 * v11);
          *(v30 + 16) = v28;
          *v30 = v29;
          v32 = *(v31 + 4);
          v33 = *v31;
          v34 = v9 + 20LL * v7;
          *(v34 + 16) = v32;
          *v34 = v33;
          if ( !--v10 )
            goto LABEL_7;
        }
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = v10;
        v67 = v10;
        v69 = v10;
        while ( 1 )
        {
          v17 = (v16 - 1);
          v18 = v8 + 20LL * v17;
          if ( (*(v18 + 18) & 0xFE) != 8 )
            break;
          v19 = v18 + 16;
          v20 = v16;
          v21 = v14;
          v22 = (*(*(a3 + 120) + 344LL))(a3, *(a3 + 128), *(v8 + 20 * v17), *(*(a3 + 120) + 120LL));
          v23 = *(v19 + 2);
          v14 = v21;
          v24 = v23 == 8;
          if ( v23 == 8 )
            v25 = 0;
          else
            v25 = v22;
          if ( v24 )
            v26 = v22;
          else
            v26 = 0;
          v16 = v20 - 1;
          if ( !v24 )
            ++v14;
          v15 += v25;
          v13 += v26;
          LODWORD(v11) = v11 - 1;
          if ( v20 == 1 )
          {
            v27 = 0;
            goto LABEL_39;
          }
        }
        v27 = 0;
        if ( v16 )
        {
          do
          {
            v35 = v8 + 20LL * v11;
            if ( (*(v35 + 18) & 0xFE) == 8 )
              break;
            v36 = *(v35 + 16);
            v37 = v11;
            if ( ((v36 & 0x20) == 0 || (*(v8 + 20LL * v11 + 12) & 0x20) != 0) && ((1 << v36) & 0x780FCCC) == 0 )
              break;
            LODWORD(v11) = v11 - 1;
            v27 += *(v9 + 20 * v37);
          }
          while ( v37 );
        }
LABEL_39:
        v38 = v27 - v13;
        v39 = 0;
        v40 = v15 * v65;
        v41 = v38 * v65;
        if ( v15 * v65 >= 1 && v41 > v40 )
          v39 = v41 / v40 - 1;
        if ( v41 > (v39 + 1) * v40 )
          break;
        v43 = 0;
        if ( v66 )
          goto LABEL_49;
LABEL_12:
        v64 += v39 * v14;
LABEL_13:
        v10 = v16 + 1;
LABEL_14:
        if ( !--v10 )
          goto LABEL_7;
      }
      v42 = (v39 + 2) * v40 - v41;
      if ( v42 < 1 )
        v43 = 0;
      else
        v43 = v42 / ((v39 + 1) * v14);
      ++v39;
      if ( !v66 )
        goto LABEL_12;
LABEL_49:
      if ( v67 <= v16 )
        goto LABEL_13;
      v68 = v39 + 1;
      v44 = v69;
      v45 = 0;
      do
      {
        v70 = v44;
        v46 = (v44 - 1);
        v47 = (v8 + 20LL * v46);
        v48 = (*(*(a3 + 120) + 344LL))(a3, *(a3 + 128), *v47, *(*(a3 + 120) + 120LL));
        if ( *(v47 + 18) == 9 )
          v49 = v68;
        else
          v49 = 1;
        if ( v49 )
        {
          v50 = (v9 + 20 * v46);
          v51 = 0;
          v52 = -v49;
          do
          {
            v53 = v45 - v48;
            if ( v51 )
              v54 = v43;
            else
              v54 = 0;
            v45 = v54 + v53;
            *(v50 + 2) = v54 + v53;
            v55 = *v47;
            v56 = v7 + v51 - 1;
            v57 = v8 + 20LL * v56;
            *(v57 + 16) = v47[4];
            *v57 = v55;
            v58 = *v50;
            --v51;
            v59 = v9 + 20LL * v56;
            *(v59 + 16) = *(v50 + 4);
            *v59 = v58;
          }
          while ( v52 != v51 );
          v7 += v51;
        }
        v44 = v70 - 1;
      }
      while ( v46 > v16 );
      v10 = v16;
      if ( !v16 )
        goto LABEL_7;
    }
  }
}
