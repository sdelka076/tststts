//
// Group: LzmaDec_TryDummy
// Total functions: 1
//

//----- (00000000001A7EF8) ----------------------------------------------------
__int64 __fastcall _LzmaDec_TryDummy(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 v3; // x15
  __int64 v4; // x10
  int v5; // w16
  __int64 v6; // x17
  unsigned int v7; // w3
  unsigned int v8; // w13
  __int64 v9; // x14
  unsigned __int8 *v10; // x8
  unsigned int v11; // w11
  unsigned int v12; // w12
  unsigned __int8 *v13; // x9
  __int64 v14; // x10
  __int64 v15; // x1
  unsigned int i; // w12
  unsigned __int8 v17; // t1
  unsigned int v18; // w14
  unsigned int v19; // w13
  unsigned __int8 v20; // t1
  unsigned int v21; // w16
  unsigned int v22; // w11
  int v23; // w15
  unsigned int v24; // w13
  __int64 v25; // x11
  unsigned __int64 v26; // x14
  unsigned __int64 v27; // x15
  bool v28; // cf
  unsigned __int64 v29; // x14
  __int64 v30; // x15
  unsigned int v31; // w16
  unsigned __int8 v32; // t1
  unsigned int v33; // w13
  unsigned __int8 v34; // t1
  unsigned int v35; // w15
  __int64 result; // x0
  int v37; // w12
  unsigned int v38; // w14
  unsigned int v39; // w15
  unsigned __int8 v40; // t1
  unsigned int v41; // w17
  unsigned int v43; // w11
  unsigned __int8 v44; // t1
  unsigned int v45; // w11
  unsigned __int8 v46; // t1
  unsigned int v47; // w17
  unsigned __int16 *v48; // x17
  unsigned __int8 v49; // t1
  int v50; // w14
  int v51; // w16
  __int64 v52; // x14
  unsigned int v53; // w17
  unsigned int v54; // w16
  unsigned __int8 v55; // t1
  unsigned int v56; // w0
  unsigned __int16 *v57; // x14
  unsigned int j; // w0
  unsigned int v59; // w1
  unsigned __int8 v60; // t1
  unsigned int v61; // w1
  int v62; // w14
  __int64 v63; // x14
  unsigned int k; // w15
  unsigned int v65; // w16
  unsigned __int8 v66; // t1
  unsigned int v67; // w16
  unsigned int v68; // w14
  int v69; // w14
  __int64 v70; // x10
  unsigned int v71; // w14
  unsigned __int8 v72; // t1
  unsigned int v73; // w15
  unsigned __int8 v74; // t1
  unsigned int v75; // w16

  v3 = *(a1 + 72);
  v4 = *(a1 + 16);
  v5 = *(a1 + 64);
  v6 = (16 * v3);
  v7 = *(a1 + 40);
  v8 = *(a1 + 44);
  v9 = v5 & ~(-1 << *(a1 + 8));
  if ( HIBYTE(v7) )
  {
    v10 = a2;
  }
  else
  {
    if ( a3 < 1 )
      return 0;
    v10 = a2 + 1;
    v7 <<= 8;
    v8 = *a2 | (v8 << 8);
  }
  v11 = (v7 >> 11) * *(v4 + 2LL * v6 + 2LL * v9);
  v12 = v8 - v11;
  v13 = &a2[a3];
  if ( v8 < v11 )
  {
    v14 = v4 + 3692;
    if ( *(a1 + 64) )
    {
      v15 = *(a1 + 48);
      if ( !v15 )
        v15 = *(a1 + 56);
      v14 += 1536LL * ((*(v15 + *(a1 + 24) - 1) >> (8 - *a1)) + ((v5 & ~(-1 << *(a1 + 4))) << *a1));
    }
    if ( v3 > 6 )
    {
      v26 = *(a1 + 48);
      v27 = *(a1 + 76);
      v28 = v26 >= v27;
      v29 = v26 - v27;
      if ( v28 )
        v30 = 0;
      else
        v30 = *(a1 + 56);
      v37 = *(*(a1 + 24) + v29 + v30);
      v38 = 1;
      v39 = 256;
      do
      {
        while ( 1 )
        {
          v37 *= 2;
          if ( !HIBYTE(v11) )
          {
            if ( v10 >= v13 )
              return 0;
            v40 = *v10++;
            v11 <<= 8;
            v8 = v40 | (v8 << 8);
          }
          v41 = (v11 >> 11) * *(v14 + 2LL * v39 + 2LL * (v37 & v39) + 2LL * v38);
          if ( v8 < v41 )
            break;
          v11 -= v41;
          v8 -= v41;
          v39 &= v37;
          v38 = (2 * v38) | 1;
          if ( v38 >= 0x100 )
            goto LABEL_46;
        }
        v38 *= 2;
        v39 ^= v37 & v39;
        v11 = v41;
      }
      while ( v38 < 0x100 );
    }
    else
    {
      for ( i = 1; i < 0x100; i *= 2 )
      {
        while ( 1 )
        {
          if ( !HIBYTE(v11) )
          {
            if ( v10 >= v13 )
              return 0;
            v17 = *v10++;
            v11 <<= 8;
            v8 = v17 | (v8 << 8);
          }
          v18 = (v11 >> 11) * *(v14 + 2LL * i);
          if ( v8 < v18 )
            break;
          v11 -= v18;
          v8 -= v18;
          i = (2 * i) | 1;
          if ( i >= 0x100 )
            goto LABEL_46;
        }
        v11 = v18;
      }
    }
LABEL_46:
    v24 = 1;
LABEL_47:
    if ( v10 >= v13 && HIBYTE(v11) == 0 )
      return 0;
    else
      return v24;
  }
  v19 = v7 - v11;
  if ( !((v7 - v11) >> 24) )
  {
    if ( v10 >= v13 )
      return 0;
    v20 = *v10++;
    v19 <<= 8;
    v12 = v20 | (v12 << 8);
  }
  v21 = (v19 >> 11) * *(v4 + 2 * v3 + 384);
  v22 = v12 - v21;
  if ( v12 < v21 )
  {
    v23 = 0;
    v24 = 2;
    v25 = 818;
LABEL_65:
    v48 = (v4 + 2 * v25);
    if ( !HIBYTE(v21) )
    {
      if ( v10 >= v13 )
        return 0;
      v49 = *v10++;
      v21 <<= 8;
      v12 = v49 | (v12 << 8);
    }
    v11 = (v21 >> 11) * *v48;
    v50 = 8 * v9;
    if ( v12 < v11 )
    {
      v51 = 0;
      v52 = &v48[v50 + 2];
      v53 = 8;
      goto LABEL_77;
    }
    v54 = v21 - v11;
    if ( HIBYTE(v54) )
    {
      v12 -= v11;
LABEL_74:
      v11 = (v54 >> 11) * v48[1];
      v56 = v12 - v11;
      if ( v12 >= v11 )
      {
        v11 = v54 - v11;
        v52 = (v48 + 258);
        v51 = 16;
        v53 = 256;
        v12 = v56;
      }
      else
      {
        v57 = &v48[v50];
        v53 = 8;
        v52 = (v57 + 130);
        v51 = 8;
      }
LABEL_77:
      for ( j = 1; j < v53; v59 = j - v53 )
      {
        while ( 1 )
        {
          if ( !HIBYTE(v11) )
          {
            if ( v10 >= v13 )
              return 0;
            v60 = *v10++;
            v11 <<= 8;
            v12 = v60 | (v12 << 8);
          }
          v61 = (v11 >> 11) * *(v52 + 2LL * j);
          if ( v12 < v61 )
            break;
          v11 -= v61;
          v12 -= v61;
          j = (2 * j) | 1;
          v59 = j - v53;
          if ( j >= v53 )
            goto LABEL_84;
        }
        j *= 2;
        v11 = v61;
      }
LABEL_84:
      if ( !v23 )
      {
        v62 = v59 + v51;
        if ( v59 + v51 >= 3 )
          v62 = 3;
        v63 = v4 + 2LL * (v62 << 6) + 864;
        for ( k = 1; k < 0x40; v65 = k - 64 )
        {
          while ( 1 )
          {
            if ( !HIBYTE(v11) )
            {
              if ( v10 >= v13 )
                return 0;
              v66 = *v10++;
              v11 <<= 8;
              v12 = v66 | (v12 << 8);
            }
            v67 = (v11 >> 11) * *(v63 + 2LL * k);
            if ( v12 < v67 )
              break;
            v11 -= v67;
            v12 -= v67;
            k = (2 * k) | 1;
            v65 = k - 64;
            if ( k >= 0x40 )
              goto LABEL_94;
          }
          k *= 2;
          v11 = v67;
        }
LABEL_94:
        if ( v65 >= 4 )
        {
          v68 = v65 >> 1;
          if ( v65 > 0xD )
          {
            v71 = v68 - 5;
            if ( !HIBYTE(v11) )
              goto LABEL_101;
            while ( 1 )
            {
              v11 >>= 1;
              --v71;
              v12 -= (((v12 - v11) >> 31) - 1) & v11;
              if ( !v71 )
                break;
              if ( !HIBYTE(v11) )
              {
LABEL_101:
                if ( v10 >= v13 )
                  return 0;
                v72 = *v10++;
                v11 <<= 8;
                v12 = v72 | (v12 << 8);
              }
            }
            v70 = v4 + 1604;
            v69 = 4;
          }
          else
          {
            v69 = v68 - 1;
            v70 = v4 + 2LL * ((v65 & 1 | 2) << v69) - 2LL * v65 + 1374;
          }
          v73 = 1;
          do
          {
            while ( 1 )
            {
              if ( !HIBYTE(v11) )
              {
                if ( v10 >= v13 )
                  return 0;
                v74 = *v10++;
                v11 <<= 8;
                v12 = v74 | (v12 << 8);
              }
              v75 = (v11 >> 11) * *(v70 + 2LL * v73);
              if ( v12 < v75 )
                break;
              v11 -= v75;
              v12 -= v75;
              v73 = (2 * v73) | 1;
              if ( !--v69 )
                goto LABEL_47;
            }
            v73 *= 2;
            v11 = v75;
            --v69;
          }
          while ( v69 );
        }
      }
      goto LABEL_47;
    }
    if ( v10 < v13 )
    {
      v55 = *v10++;
      v54 <<= 8;
      v12 = v55 | ((v12 - v11) << 8);
      goto LABEL_74;
    }
    return 0;
  }
  v31 = v19 - v21;
  if ( !HIBYTE(v31) )
  {
    if ( v10 >= v13 )
      return 0;
    v32 = *v10++;
    v31 <<= 8;
    v22 = v32 | (v22 << 8);
  }
  v33 = (v31 >> 11) * *(v4 + 2 * v3 + 408);
  v12 = v22 - v33;
  if ( v22 >= v33 )
  {
    v43 = v31 - v33;
    if ( !((v31 - v33) >> 24) )
    {
      if ( v10 >= v13 )
        return 0;
      v44 = *v10++;
      v43 <<= 8;
      v12 = v44 | (v12 << 8);
    }
    v21 = (v43 >> 11) * *(v4 + 2 * v3 + 432);
    if ( v12 >= v21 )
    {
      v45 = v43 - v21;
      if ( HIBYTE(v45) )
      {
        v12 -= v21;
      }
      else
      {
        if ( v10 >= v13 )
          return 0;
        v46 = *v10++;
        v45 <<= 8;
        v12 = v46 | ((v12 - v21) << 8);
      }
      v21 = (v45 >> 11) * *(v4 + 2 * v3 + 456);
      v47 = v12 - v21;
      if ( v12 >= v21 )
      {
        v21 = v45 - v21;
        v24 = 3;
        v23 = 12;
        v25 = 1332;
        v12 = v47;
        goto LABEL_65;
      }
    }
    goto LABEL_64;
  }
  if ( !HIBYTE(v33) )
  {
    if ( v10 >= v13 )
      return 0;
    v34 = *v10++;
    v33 <<= 8;
    v22 = v34 | (v22 << 8);
  }
  v35 = (v33 >> 11) * *(v4 + 2 * v6 + 2 * v9 + 480);
  v12 = v22 - v35;
  if ( v22 >= v35 )
  {
    v21 = v33 - v35;
LABEL_64:
    v24 = 3;
    v23 = 12;
    v25 = 1332;
    goto LABEL_65;
  }
  result = 3;
  if ( !HIBYTE(v35) )
  {
    if ( v10 >= v13 )
      return 0;
    else
      return 3;
  }
  return result;
}
