//
// Group: huft_build
// Total functions: 1
//

//----- (0000000000ADA218) ----------------------------------------------------
__int64 __fastcall _huft_build(
        uIntf *b,
        uInt n,
        uInt s,
        const uIntf *d,
        const uIntf *e,
        inflate_huft **t,
        uIntf *m,
        inflate_huft *hp,
        uInt *hn,
        uIntf *v)
{
  uIntf *v10; // x9
  __int64 v11; // x11
  uInt *v12; // x16
  __int64 v14; // x13
  unsigned int v16; // w13
  __int64 v17; // x11
  unsigned __int64 v18; // x12
  int v19; // w15
  uInt *v20; // x17
  unsigned __int64 v21; // x1
  int v22; // w15
  int v23; // w26
  int v24; // w15
  int v25; // w17
  __int64 *v26; // x1
  int v27; // t1
  __int64 v28; // x15
  __int64 v29; // x17
  __int64 v30; // x17
  __int64 v31; // x1
  __int64 v32; // x15
  bool v33; // zf
  unsigned int v34; // w25
  uIntf v35; // w23
  inflate_huft *v36; // x28
  unsigned int v37; // w16
  int v38; // w17
  uInt *v39; // x24
  __int64 v40; // x22
  uInt v41; // w26
  unsigned int v42; // w15
  unsigned int v43; // w1
  __int64 v44; // x15
  int v45; // w30
  unsigned int v46; // w1
  unsigned int v47; // w0
  unsigned int v48; // w25
  unsigned int v49; // w22
  bool v50; // cf
  unsigned int v51; // w25
  unsigned int v52; // w1
  unsigned int *v53; // x28
  unsigned int v54; // w25
  __int64 v55; // x28
  uInt v56; // w27
  __int64 v57; // x15
  unsigned int v58; // w17
  unsigned __int64 v59; // x23
  __int64 v60; // x15
  char v61; // w15
  __int64 v62; // x15
  unsigned int i; // w1
  inflate_huft *v64; // x27
  unsigned int v65; // w15
  int *v66; // x0
  int v67; // t1
  int v68; // [xsp+Ch] [xbp-184h]
  uIntf *v69; // [xsp+18h] [xbp-178h]
  int v70; // [xsp+24h] [xbp-16Ch] BYREF
  _DWORD v71[2]; // [xsp+28h] [xbp-168h]
  __int64 v72; // [xsp+30h] [xbp-160h] BYREF
  _QWORD v73[15]; // [xsp+68h] [xbp-128h]
  uInt c[18]; // [xsp+E0h] [xbp-B0h] BYREF
  __int64 v75; // [xsp+128h] [xbp-68h]

  v10 = v;
  v11 = 0;
  v12 = &c[1];
  v75 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(c, 0, 64);
  do
  {
    v14 = b[v11++];
    ++c[v14];
  }
  while ( n != v11 );
  if ( c[0] == n )
  {
    *t = 0;
    *m = 0;
    return 0;
  }
  v16 = *m;
  if ( c[1] )
  {
    v17 = 1;
    goto LABEL_33;
  }
  if ( c[2] )
  {
    v17 = 2;
    goto LABEL_33;
  }
  if ( c[3] )
  {
    v17 = 3;
    goto LABEL_33;
  }
  if ( c[4] )
  {
    v17 = 4;
    goto LABEL_33;
  }
  if ( c[5] )
  {
    v17 = 5;
    goto LABEL_33;
  }
  if ( c[6] )
  {
    v17 = 6;
    goto LABEL_33;
  }
  if ( c[7] )
  {
    v17 = 7;
    goto LABEL_33;
  }
  if ( c[8] )
  {
    v17 = 8;
    goto LABEL_33;
  }
  if ( c[9] )
  {
    v17 = 9;
    goto LABEL_33;
  }
  if ( c[10] )
  {
    v17 = 10;
    goto LABEL_33;
  }
  if ( c[11] )
  {
    v17 = 11;
    goto LABEL_33;
  }
  if ( c[12] )
  {
    v17 = 12;
    goto LABEL_33;
  }
  if ( c[13] )
  {
    v17 = 13;
    goto LABEL_33;
  }
  if ( c[14] )
  {
    v17 = 14;
LABEL_33:
    if ( v16 < v17 )
      v16 = v17;
    if ( c[15] )
    {
      v18 = 15;
      if ( v16 >= 0xF )
        v16 = 15;
      *m = v16;
      v19 = 1 << v17;
      goto LABEL_74;
    }
    goto LABEL_45;
  }
  if ( c[15] )
  {
    v17 = 15;
    if ( v16 <= 0xF )
      v16 = 15;
    v18 = 15;
    goto LABEL_141;
  }
  v17 = 16;
  if ( v16 <= 0x10 )
    v16 = 16;
LABEL_45:
  if ( c[14] )
  {
    v18 = 14;
    goto LABEL_71;
  }
  if ( c[13] )
  {
    v18 = 13;
    goto LABEL_71;
  }
  if ( c[12] )
  {
    v18 = 12;
    goto LABEL_71;
  }
  if ( c[11] )
  {
    v18 = 11;
    goto LABEL_71;
  }
  if ( c[10] )
  {
    v18 = 10;
    goto LABEL_71;
  }
  if ( c[9] )
  {
    v18 = 9;
    goto LABEL_71;
  }
  if ( c[8] )
  {
    v18 = 8;
    goto LABEL_71;
  }
  if ( c[7] )
  {
    v18 = 7;
    goto LABEL_71;
  }
  if ( c[6] )
  {
    v18 = 6;
    goto LABEL_71;
  }
  if ( c[5] )
  {
    v18 = 5;
    goto LABEL_71;
  }
  if ( c[4] )
  {
    v18 = 4;
    goto LABEL_71;
  }
  if ( c[3] )
  {
    v18 = 3;
    goto LABEL_71;
  }
  if ( !c[2] )
  {
    v18 = c[1] != 0;
LABEL_141:
    if ( v16 > v18 )
      v16 = v18;
    *m = v16;
    v19 = 1 << v17;
    goto LABEL_77;
  }
  v18 = 2;
LABEL_71:
  if ( v16 > v18 )
    v16 = v18;
  v19 = 1 << v17;
  *m = v16;
  if ( v17 < v18 )
  {
LABEL_74:
    v20 = &c[v17];
    v21 = v18 - v17;
    do
    {
      v22 = v19 - *v20;
      if ( v22 < 0 )
        return 4294967293LL;
      v19 = 2 * v22;
      --v21;
      ++v20;
    }
    while ( v21 );
  }
LABEL_77:
  v23 = v19 - c[v18];
  if ( v23 < 0 )
    return 4294967293LL;
  c[v18] = v19;
  v24 = v18 - 1;
  v71[1] = 0;
  if ( v18 != 1 )
  {
    v25 = 0;
    v26 = &v72;
    do
    {
      v27 = *v12++;
      --v24;
      v25 += v27;
      *v26 = v25;
      v26 = (v26 + 4);
    }
    while ( v24 );
  }
  v28 = 0;
  v29 = *b;
  if ( v29 )
    goto LABEL_84;
  while ( ++v28 < n )
  {
    v29 = b[v28];
    if ( v29 )
    {
LABEL_84:
      v30 = v29;
      v31 = v71[v30];
      v71[v30] = v31 + 1;
      v[v31] = v28;
    }
  }
  v32 = v71[v18];
  v71[0] = 0;
  v73[0] = 0;
  if ( v17 <= v18 )
  {
    v69 = &v[v32];
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v38 = -v16;
    v39 = &c[v17 + 1];
    LODWORD(v40) = -1;
    v68 = v23;
    while ( 1 )
    {
      v41 = c[v17];
      if ( v41 )
        break;
      v42 = v38;
LABEL_136:
      v23 = v68;
      v50 = v17++ >= v18;
      ++v39;
      v38 = v42;
      if ( v50 )
        goto LABEL_86;
    }
    v70 = 1 << (v17 - 1);
    while ( 1 )
    {
      v43 = v38 + v16;
      if ( v17 > (v38 + v16) )
        break;
      LOBYTE(v47) = v17 - v38;
LABEL_117:
      if ( v10 >= v69 )
      {
        v61 = -64;
      }
      else
      {
        v35 = *v10;
        if ( *v10 >= s )
        {
          v62 = v35 - s;
          v35 = d[v62];
          v61 = LOBYTE(e[v62]) + 80;
        }
        else if ( v35 >= 0x100 )
        {
          v61 = 96;
        }
        else
        {
          v61 = 0;
        }
        ++v10;
      }
      for ( i = v37 >> v38; i < v34; v64->base = v35 )
      {
        v64 = &v36[i];
        i += 1 << v47;
        v64->word.what.Exop = v61;
        v64->word.what.Bits = v47;
      }
      v65 = v70;
      --v41;
      do
      {
        v33 = (v65 & v37) == 0;
        v37 ^= v65;
        v65 >>= 1;
      }
      while ( !v33 );
      if ( (v37 & ~(-1 << v38)) == v71[v40] )
      {
        v42 = v38;
      }
      else
      {
        v66 = &v71[v40 - 1];
        do
        {
          v67 = *v66--;
          v42 = v38 - v16;
          v33 = (v37 & ~(-1 << (v38 - v16))) == v67;
          LODWORD(v40) = v40 - 1;
          v38 -= v16;
        }
        while ( !v33 );
      }
      v38 = v42;
      if ( !v41 )
        goto LABEL_136;
    }
    v44 = v40;
    while ( 1 )
    {
      v45 = v43;
      v46 = v18 - v43;
      v47 = v17 - v45;
      v48 = 1 << (v17 - v45);
      if ( v46 <= v16 )
        v49 = v46;
      else
        v49 = v16;
      v50 = v48 >= v41;
      v51 = v48 - v41;
      LOBYTE(v52) = v17 - v45;
      if ( v51 != 0 && v50 )
      {
        LOBYTE(v52) = v17 - v45;
        if ( v47 < v49 )
        {
          v52 = v47 + 1;
          if ( v47 + 1 < v49 )
          {
            v53 = v39;
            do
            {
              v54 = 2 * v51;
              v50 = v54 >= *v53;
              v51 = v54 - *v53;
              if ( v51 == 0 || !v50 )
                break;
              ++v52;
              ++v53;
            }
            while ( v52 < v49 );
          }
        }
      }
      v55 = *hn;
      v34 = 1 << v52;
      v56 = v55 + (1 << v52);
      if ( v56 > 0x5A0 )
        return 4294967293LL;
      v40 = v44 + 1;
      v36 = &hp[v55];
      v73[v44 + 1] = v36;
      *hn = v56;
      if ( v44 == -1 )
      {
        *t = v36;
      }
      else
      {
        v57 = v73[v44];
        v58 = v37 >> v38;
        v71[v40] = v37;
        v59 = (v36 - v57) >> 3;
        v60 = v57 + 8LL * v58;
        v35 = v59 - v58;
        *v60 = v52;
        *(v60 + 1) = v16;
        *(v60 + 4) = v35;
      }
      v43 = v45 + v16;
      v44 = v40;
      LOBYTE(v38) = v45;
      if ( v17 <= (v45 + v16) )
      {
        v38 = v45;
        goto LABEL_117;
      }
    }
  }
LABEL_86:
  if ( v23 )
    v33 = v18 == 1;
  else
    v33 = 1;
  if ( v33 )
    return 0;
  else
    return 4294967291LL;
}
