//
// Group: inflate
// Total functions: 1
//

//----- (0000000000AD8394) ----------------------------------------------------
int __fastcall _inflate(z_streamp z, int f)
{
  internal_state *state; // x8
  int v4; // w23
  int v5; // w21
  const char *v6; // x9
  int v7; // w12
  int result; // w0
  uInt avail_in; // w9
  uLong total_in; // x10
  const Bytef *next_in; // x11
  int v12; // w9
  inflate_blocks_statef *v13; // x24
  const Bytef *v14; // x25
  uInt v15; // w22
  Bytef *read; // x8
  Bytef *write; // x26
  uLong bitb; // x28
  unsigned __int64 v19; // x21
  signed __int64 v20; // x27
  Bytef *end; // x9
  unsigned int left; // w8
  size_t v23; // x20
  uInt v24; // w8
  int v25; // w0
  Bytef *v26; // x8
  int v27; // w2
  Bytef *window; // x9
  Bytef *v29; // x9
  Bytef *v30; // x8
  unsigned __int64 v31; // x28
  int v32; // w8
  uInt v33; // w10
  __int64 v34; // x8
  unsigned int index; // w8
  unsigned int v36; // w8
  bool v37; // zf
  uInt v38; // w8
  unsigned int v39; // w9
  uIntf *v40; // x0
  uIntf *blens; // x9
  __int64 v42; // x10
  unsigned int v43; // t1
  uIntf *v44; // x9
  __int64 v45; // x10
  inflate_huft *hufts; // x8
  uIntf *v47; // x20
  uIntf *v; // x0
  uIntf *v49; // x27
  int v50; // w0
  int v51; // w20
  int v52; // w27
  int v53; // w20
  unsigned int v54; // w9
  __int64 v55; // x10
  __int64 v56; // x11
  unsigned __int64 v57; // x13
  __int64 v58; // x11
  unsigned int v59; // w10
  int v60; // w11
  uIntf *v61; // x9
  int v62; // w12
  unsigned int v63; // w15
  int v64; // w13
  __int64 v65; // x14
  unsigned __int64 v66; // x17
  uLong v67; // x15
  int v68; // w16
  int v69; // w11
  uIntf v70; // w9
  uIntf *v71; // x0
  int v72; // w0
  const char *v73; // x8
  const char *v74; // x8
  int v75; // w20
  __int64 v76; // x27
  inflate_huft *v77; // x20
  _BYTE *v78; // x0
  int v79; // w23
  const Bytef *v80; // x8
  uLong v81; // x9
  inflate_blocks_statef *v82; // x0
  z_stream *v83; // x1
  const Bytef *v84; // x8
  uLong v85; // x9
  Bytef *v86; // x8
  inflate_codes_statef *codes; // x20
  int mode; // w9
  unsigned int lbits; // w9
  __int64 v90; // x10
  unsigned __int64 v91; // x12
  __int64 lit; // x10
  __int64 v93; // x9
  unsigned __int64 v94; // x12
  unsigned int dbits; // w9
  __int64 v96; // x9
  unsigned __int64 v97; // x12
  uInt dist; // w9
  int v99; // w0
  Bytef *v100; // x9
  int v101; // w2
  uInt v102; // w10
  inflate_huft *tree; // x9
  __int64 v104; // x10
  inflate_huft *v105; // x11
  int Bits; // w13
  uInt Exop; // w12
  uInt v108; // w10
  uInt base; // w10
  inflate_huft *dtree; // x13
  int v111; // w11
  unsigned __int64 v112; // x12
  uInt v113; // w10
  inflate_huft *v114; // x9
  __int64 v115; // x10
  inflate_huft *v116; // x11
  int v117; // w13
  uInt v118; // w12
  uInt v119; // w10
  int v120; // w10
  Bytef *v121; // x10
  Bytef *i; // x27
  int v123; // w9
  int v124; // w0
  Bytef *v125; // x9
  Bytef *v126; // x10
  Bytef *v127; // x10
  Bytef v128; // t1
  Bytef *v129; // x9
  Bytef *v130; // x10
  Bytef *v131; // x10
  Bytef *v132; // x9
  const Bytef *v133; // x8
  uLong v134; // x9
  inflate_blocks_statef *v135; // x0
  z_stream *v136; // x1
  const Bytef *v137; // x8
  uLong v138; // x9
  uLong v139; // x8
  uLong v140; // x8
  int v141; // w0
  const Bytef *v142; // x8
  uLong v143; // x9
  const Bytef *v144; // x8
  uLong v145; // x9
  const Bytef *v146; // x8
  uLong v147; // x9
  const char *v148; // x8
  const Bytef *v149; // x8
  uLong v150; // x9
  int v151; // w0
  Bytef *v152; // x8
  inflate_block_mode last; // w8
  uInt v154; // w9
  uLong v155; // x10
  const Bytef *v156; // x11
  uInt v157; // w9
  int v158; // w9
  const Bytef *v159; // x8
  uLong v160; // x9
  uLong v161; // x8
  const Bytef *v162; // x8
  uLong v163; // x9
  const Bytef *v164; // x8
  uLong v165; // x9
  internal_state *v166; // x8
  int v167; // w0
  const Bytef *v168; // x8
  uLong v169; // x9
  const Bytef *v170; // x8
  uLong v171; // x9
  const char *v172; // x8
  const char *v173; // x8
  const Bytef *v174; // x8
  uLong v175; // x9
  internal_state *v176; // x8
  int *v177; // x20
  int v178; // w8
  __int64 v179; // x9
  __int64 (__fastcall *v180)(_QWORD, _QWORD, _QWORD); // x8
  uLong v181; // x0
  uInt v182; // w9
  uLong v183; // x10
  const Bytef *v184; // x11
  uInt v185; // w9
  uLong v186; // x10
  const Bytef *v187; // x11
  uInt v188; // w9
  uLong v189; // x10
  const Bytef *v190; // x11
  uInt v191; // w9
  uLong v192; // x10
  const Bytef *v193; // x11
  voidpf opaque; // x0
  free_func zfree; // x9
  const Bytef *v196; // x8
  uLong v197; // x9
  const Bytef *v198; // x8
  uLong v199; // x9
  uLong v200; // x10
  const Bytef *v201; // x11
  uInt v202; // w9
  uLong v203; // x10
  const Bytef *v204; // x11
  uInt v205; // w9
  uLong v206; // x10
  const Bytef *v207; // x11
  uInt v208; // w9
  uLong v209; // x10
  const Bytef *v210; // x11
  internal_state *v211; // x8
  char v212; // [xsp+1Ch] [xbp-C4h]
  uIntf *v213; // [xsp+28h] [xbp-B8h]
  uIntf *v214; // [xsp+30h] [xbp-B0h]
  inflate_huft *hp; // [xsp+38h] [xbp-A8h]
  inflate_huft *hpa; // [xsp+38h] [xbp-A8h]
  char hpb; // [xsp+38h] [xbp-A8h]
  inflate_huft **p_tb; // [xsp+58h] [xbp-88h]
  uIntf *p_bb; // [xsp+60h] [xbp-80h]
  int v220; // [xsp+6Ch] [xbp-74h]
  inflate_huft *v221; // [xsp+70h] [xbp-70h] BYREF
  uInt hn[2]; // [xsp+78h] [xbp-68h] BYREF
  uIntf v223; // [xsp+84h] [xbp-5Ch] BYREF
  uIntf m; // [xsp+88h] [xbp-58h] BYREF
  uInt v225; // [xsp+8Ch] [xbp-54h] BYREF

  if ( !z )
    return -2;
  state = z->state;
  if ( !state || !z->next_in )
    return -2;
  v4 = -5;
  if ( f == 4 )
    v5 = -5;
  else
    v5 = 0;
  v220 = v5;
LABEL_11:
  while ( 2 )
  {
    v7 = -3;
    result = 1;
    switch ( state->dummy )
    {
      case 0:
        avail_in = z->avail_in;
        result = v4;
        if ( !avail_in )
          return result;
        total_in = z->total_in;
        next_in = z->next_in;
        z->avail_in = avail_in - 1;
        z->total_in = total_in + 1;
        z->next_in = next_in + 1;
        v12 = *next_in;
        state[2].dummy = v12;
        state = z->state;
        if ( (v12 & 0xF) == 8 )
        {
          if ( (state[2].dummy >> 4) + 8 <= state[7].dummy )
          {
            v4 = v5;
            state->dummy = 1;
LABEL_265:
            v154 = z->avail_in;
            result = v4;
            if ( !v154 )
              return result;
            v155 = z->total_in;
            v156 = z->next_in;
            v157 = v154 - 1;
            z->avail_in = v157;
            z->total_in = v155 + 1;
            z->next_in = v156 + 1;
            if ( -1108378657 * (*v156 | (state[2].dummy << 8)) < 0x8421085 )
            {
              if ( (*v156 & 0x20) == 0 )
              {
                v158 = 7;
                goto LABEL_304;
              }
              state->dummy = 2;
              result = v5;
              if ( v157 )
              {
LABEL_330:
                v200 = z->total_in;
                v201 = z->next_in;
                z->avail_in = v157 - 1;
                z->total_in = v200 + 1;
                z->next_in = v201 + 1;
                v4 = v5;
                *&state[4].dummy = *v201 << 24;
                state = z->state;
                state->dummy = 3;
LABEL_331:
                v202 = z->avail_in;
                result = v4;
                if ( v202 )
                {
                  v203 = z->total_in;
                  v204 = z->next_in;
                  z->avail_in = v202 - 1;
                  z->total_in = v203 + 1;
                  z->next_in = v204 + 1;
                  v4 = v5;
                  *&state[4].dummy += *v204 << 16;
                  state = z->state;
                  state->dummy = 4;
LABEL_333:
                  v205 = z->avail_in;
                  result = v4;
                  if ( v205 )
                  {
                    v206 = z->total_in;
                    v207 = z->next_in;
                    z->avail_in = v205 - 1;
                    z->total_in = v206 + 1;
                    z->next_in = v207 + 1;
                    *&state[4].dummy += *v207 << 8;
                    state = z->state;
                    state->dummy = 5;
LABEL_335:
                    v208 = z->avail_in;
                    result = v5;
                    if ( v208 )
                    {
                      v209 = z->total_in;
                      v210 = z->next_in;
                      z->avail_in = v208 - 1;
                      z->total_in = v209 + 1;
                      z->next_in = v210 + 1;
                      *&state[4].dummy += *v210;
                      v211 = z->state;
                      z->adler = *&v211[4].dummy;
                      v211->dummy = 6;
                      return 2;
                    }
                  }
                }
              }
              return result;
            }
            state->dummy = 13;
            v6 = "incorrect header check";
          }
          else
          {
            state->dummy = 13;
            v6 = "invalid window size";
          }
        }
        else
        {
          v6 = "unknown compression method";
          state->dummy = 13;
        }
        z->msg = v6;
        goto LABEL_10;
      case 1:
        goto LABEL_265;
      case 2:
        v157 = z->avail_in;
        result = v4;
        if ( !v157 )
          return result;
        goto LABEL_330;
      case 3:
        goto LABEL_331;
      case 4:
        goto LABEL_333;
      case 5:
        v5 = v4;
        goto LABEL_335;
      case 6:
        state->dummy = 13;
        z->msg = "need dictionary";
        state[2].dummy = 0;
        return -2;
      case 7:
        v13 = *&state[8].dummy;
        v14 = z->next_in;
        v15 = z->avail_in;
        read = v13->read;
        write = v13->write;
        bitb = v13->bitb;
        LODWORD(v19) = v13->bitk;
        if ( write >= read )
          v20 = v13->end - write;
        else
          LODWORD(v20) = read + ~write;
        p_bb = &v13->sub.trees.bb;
        p_tb = &v13->sub.trees.tb;
        break;
      case 8:
        goto LABEL_306;
      case 9:
        goto LABEL_308;
      case 0xA:
        goto LABEL_310;
      case 0xB:
        goto LABEL_312;
      case 0xC:
        return result;
      case 0xD:
        return v7;
      default:
        return -2;
    }
LABEL_28:
    while ( 2 )
    {
      while ( v13->mode == STORED )
      {
        if ( !v15 )
          goto LABEL_274;
        if ( !v20 )
        {
          if ( write != v13->end
            || (v29 = v13->read, v30 = v13->window, v29 == v30)
            || (v30 >= v29 ? (LODWORD(v20) = write - v30) : (LODWORD(v20) = ~v30 + v29), write = v13->window, !v20) )
          {
            v13->write = write;
            v25 = _inflate_flush(v13, z, v4);
            v26 = v13->read;
            write = v13->write;
            v27 = v25;
            if ( write >= v26 )
            {
              end = v13->end;
              LODWORD(v20) = end - write;
              if ( write == end )
              {
LABEL_34:
                window = v13->window;
                if ( v26 != window )
                {
                  if ( window >= v26 )
                    LODWORD(v20) = write - window;
                  else
                    LODWORD(v20) = ~window + v26;
                  write = v13->window;
                  if ( !v20 )
                  {
LABEL_270:
                    v13->bitb = bitb;
                    v13->bitk = v19;
                    v159 = z->next_in;
                    v160 = z->total_in;
                    z->avail_in = v15;
                    z->next_in = v14;
                    v161 = v14 - v159 + v160;
                    goto LABEL_283;
                  }
                  goto LABEL_22;
                }
              }
            }
            else
            {
              LODWORD(v20) = v26 + ~write;
              if ( write == v13->end )
                goto LABEL_34;
            }
            if ( !v20 )
              goto LABEL_270;
          }
        }
LABEL_22:
        left = v13->sub.left;
        if ( left > v15 )
          left = v15;
        if ( left <= v20 )
          v23 = left;
        else
          v23 = v20;
        __memcpy(write, v14, v23);
        v4 = 0;
        v14 += v23;
        v15 -= v23;
        write += v23;
        LODWORD(v20) = v20 - v23;
        v24 = v13->sub.left - v23;
        v13->sub.left = v24;
        if ( !v24 )
        {
          v4 = 0;
LABEL_51:
          if ( v13->last )
            v32 = 7;
          else
            v32 = 0;
          v13->mode = v32;
          continue;
        }
      }
      switch ( v13->mode )
      {
        case TYPE:
          if ( v19 > 2 )
          {
            v13->last = bitb & 1;
            __asm { BR              X8 }
          }
          if ( v15 )
          {
            v31 = (*v14 << v19) | bitb;
            v13->last = v31 & 1;
            __asm { BR              X8 }
          }
          goto LABEL_274;
        case LENS:
          if ( v19 > 0x1F )
            goto LABEL_73;
          v33 = v19;
          if ( !v15 )
            goto LABEL_273;
          v34 = 0;
          v19 = v19 + 8LL;
          while ( 1 )
          {
            bitb |= v14[v34] << (v19 - 8);
            if ( v19 >= 0x20 )
              break;
            ++v34;
            v19 += 8LL;
            if ( v15 == v34 )
              goto LABEL_272;
          }
          v4 = 0;
          v14 += v34 + 1;
          v15 += ~v34;
LABEL_73:
          if ( ~WORD1(bitb) == bitb )
          {
            v38 = bitb;
            v37 = bitb == 0;
            bitb = 0;
            LODWORD(v19) = 0;
            v13->sub.left = v38;
            if ( !v37 )
            {
              v13->mode = STORED;
              continue;
            }
            goto LABEL_51;
          }
          v13->mode = BAD;
          v173 = "invalid stored block lengths";
          goto LABEL_291;
        case TABLE:
          if ( v19 > 0xD )
            goto LABEL_77;
          v33 = v19;
          if ( !v15 )
            goto LABEL_273;
          v34 = 0;
          v19 = v19 + 8LL;
          while ( 1 )
          {
            bitb |= v14[v34] << (v19 - 8);
            if ( v19 >= 0xE )
              break;
            ++v34;
            v19 += 8LL;
            if ( v15 == v34 )
            {
LABEL_272:
              v4 = 0;
              v14 += v34;
              v33 = v19 - 8;
LABEL_273:
              v13->bitb = bitb;
              v13->bitk = v33;
              goto LABEL_275;
            }
          }
          v4 = 0;
          v14 += v34 + 1;
          v15 += ~v34;
LABEL_77:
          v13->sub.left = bitb & 0x3FFF;
          if ( (bitb & 0x1F) > 0x1D || (v39 = (bitb >> 5) & 0x1F, v39 >= 0x1E) )
          {
            v13->mode = BAD;
            v173 = "too many length or distance symbols";
LABEL_291:
            z->msg = v173;
LABEL_292:
            v13->bitb = bitb;
            v13->bitk = v19;
            v174 = z->next_in;
            v175 = z->total_in;
            z->avail_in = v15;
            z->next_in = v14;
            z->total_in = v14 - v174 + v175;
            v13->write = write;
            v27 = -3;
            goto LABEL_293;
          }
          v40 = z->zalloc(z->opaque, (bitb & 0x1F) + v39 + 258, 4);
          v13->sub.trees.blens = v40;
          if ( !v40 )
          {
            v13->bitb = bitb;
            v13->bitk = v19;
            v198 = z->next_in;
            v199 = z->total_in;
            z->avail_in = v15;
            z->next_in = v14;
            z->total_in = v14 - v198 + v199;
            v13->write = write;
            v27 = -4;
            goto LABEL_293;
          }
          index = 0;
          bitb >>= 14;
          LODWORD(v19) = v19 - 14;
          v13->sub.trees.index = 0;
          v13->mode = BTREE;
          if ( v19 <= 2 )
            goto LABEL_83;
          while ( 1 )
          {
            blens = v13->sub.trees.blens;
            v42 = border[index];
            v13->sub.trees.index = index + 1;
            blens[v42] = bitb & 7;
            index = v13->sub.trees.index;
            bitb >>= 3;
            LODWORD(v19) = v19 - 3;
            if ( index >= (v13->sub.left >> 10) + 4 )
              break;
LABEL_82:
            if ( v19 <= 2 )
            {
LABEL_83:
              if ( !v15 )
                goto LABEL_274;
              v43 = *v14++;
              v4 = 0;
              --v15;
              bitb |= v43 << v19;
              LODWORD(v19) = v19 + 8;
            }
          }
LABEL_85:
          if ( index <= 0x12 )
          {
            do
            {
              v44 = v13->sub.trees.blens;
              v45 = border[index];
              v13->sub.trees.index = index + 1;
              v44[v45] = 0;
              index = v13->sub.trees.index;
            }
            while ( index < 0x13 );
          }
          v13->sub.trees.bb = 7;
          hufts = v13->hufts;
          v47 = v13->sub.trees.blens;
          hn[0] = 0;
          hp = hufts;
          v = z->zalloc(z->opaque, 19, 4);
          if ( !v )
          {
            v51 = -4;
            goto LABEL_318;
          }
          v49 = v;
          v50 = _huft_build(v47, 0x13u, 0x13u, 0, 0, p_tb, p_bb, hp, hn, v);
          if ( v50 == -5 )
            goto LABEL_284;
          v51 = v50;
          if ( v50 == -3 )
          {
            v172 = "oversubscribed dynamic bit lengths tree";
LABEL_316:
            zfree = z->zfree;
            opaque = z->opaque;
            z->msg = v172;
            zfree(opaque, v49);
            goto LABEL_317;
          }
          if ( !*p_bb )
          {
LABEL_284:
            v172 = "incomplete dynamic bit lengths tree";
            goto LABEL_316;
          }
          z->zfree(z->opaque, v49);
          if ( v51 )
          {
            if ( v51 != -3 )
              goto LABEL_318;
LABEL_317:
            z->zfree(z->opaque, v13->sub.trees.blens);
            v51 = -3;
            v13->mode = BAD;
LABEL_318:
            v13->bitb = bitb;
            v13->bitk = v19;
            v196 = z->next_in;
            v197 = z->total_in;
            z->avail_in = v15;
            z->next_in = v14;
            z->total_in = v14 - v196 + v197;
            v13->write = write;
            v82 = v13;
            v83 = z;
            v27 = v51;
            goto LABEL_294;
          }
          v36 = 0;
          v13->sub.trees.index = 0;
          v13->mode = DTREE;
          break;
        case BTREE:
          index = v13->sub.trees.index;
          if ( index >= (v13->sub.left >> 10) + 4 )
            goto LABEL_85;
          goto LABEL_82;
        case DTREE:
          v36 = v13->sub.trees.index;
          goto LABEL_93;
        case CODES:
          goto LABEL_146;
        case DRY:
          goto LABEL_279;
        case DONE:
          goto LABEL_282;
        case BAD:
          goto LABEL_292;
        default:
          v13->bitb = bitb;
          v13->bitk = v19;
          v162 = z->next_in;
          v163 = z->total_in;
          z->avail_in = v15;
          z->next_in = v14;
          z->total_in = v14 - v162 + v163;
          v13->write = write;
          v27 = -2;
          goto LABEL_293;
      }
      break;
    }
LABEL_93:
    while ( 2 )
    {
      while ( 2 )
      {
        v52 = v13->sub.left & 0x1F;
        v53 = (v13->sub.left >> 5) & 0x1F;
        v54 = v52 + v53 + 258;
        if ( v36 >= v54 )
        {
          v13->sub.trees.tb = 0;
          m = 9;
          v225 = 0;
          v223 = 6;
          v214 = v13->sub.trees.blens;
          hpa = v13->hufts;
          v71 = z->zalloc(z->opaque, 288, 4);
          if ( v71 )
          {
            v213 = v71;
            v72 = _huft_build(v214, v52 + 257, 0x101u, cplens, cplext, hn, &m, hpa, &v225, v71);
            if ( v72 == -4 )
            {
LABEL_137:
              v75 = v72;
            }
            else
            {
              if ( v72 == -3 )
              {
                v74 = "oversubscribed literal/length tree";
              }
              else
              {
                if ( !v72 && m )
                {
                  v212 = m;
                  v72 = _huft_build(&v214[v52 + 257], v53 + 1, 0, cpdist, cpdext, &v221, &v223, hpa, &v225, v213);
                  v73 = "oversubscribed distance tree";
                  switch ( v72 )
                  {
                    case -5:
                      v73 = "incomplete distance tree";
                      goto LABEL_136;
                    case -4:
                      goto LABEL_137;
                    case -3:
                      goto LABEL_136;
                    case 0:
                      if ( v52 && !v223 )
                        goto LABEL_135;
                      hpb = v223;
                      z->zfree(z->opaque, v213);
                      goto LABEL_141;
                    default:
LABEL_135:
                      v73 = "empty distance tree with lengths";
LABEL_136:
                      v72 = -3;
                      z->msg = v73;
                      goto LABEL_137;
                  }
                }
                v74 = "incomplete literal/length tree";
              }
              v75 = -3;
              z->msg = v74;
            }
            z->zfree(z->opaque, v213);
            if ( v75 == -3 )
            {
              z->zfree(z->opaque, v13->sub.trees.blens);
              v79 = -3;
              v13->mode = BAD;
              goto LABEL_145;
            }
            if ( !v75 )
            {
              v212 = m;
              hpb = v223;
LABEL_141:
              v76 = *hn;
              v77 = v221;
              v78 = z->zalloc(z->opaque, 1, 48);
              if ( !v78 )
              {
                v13->bitb = bitb;
                v13->bitk = v19;
                v27 = -4;
                v140 = v14 - z->next_in + z->total_in;
                v82 = v13;
                v83 = z;
                z->avail_in = v15;
                z->next_in = v14;
                z->total_in = v140;
                v13->write = write;
                goto LABEL_294;
              }
              *v78 = 0;
              v78[24] = v212;
              *(v78 + 4) = v76;
              *(v78 + 5) = v77;
              v78[25] = hpb;
              v13->sub.decode.codes = v78;
              z->zfree(z->opaque, v13->sub.trees.blens);
              v13->mode = CODES;
LABEL_146:
              v13->bitb = bitb;
              v13->bitk = v19;
              v84 = z->next_in;
              v85 = z->total_in;
              z->avail_in = v15;
              z->next_in = v14;
              z->total_in = v14 - v84 + v85;
              v86 = v13->read;
              codes = v13->sub.decode.codes;
              v13->write = write;
              if ( write >= v86 )
                v86 = (v13->end - write);
              else
                LODWORD(v86) = v86 + ~write;
              mode = codes->mode;
              while ( 1 )
              {
                switch ( mode )
                {
                  case 0:
                    lbits = codes->lbits;
                    codes->sub.code.tree = codes->ltree;
                    codes->sub.code.need = lbits;
                    codes->mode = LEN;
                    if ( v19 < lbits )
                      goto LABEL_154;
                    goto LABEL_180;
                  case 1:
                    lbits = codes->sub.code.need;
                    if ( v19 >= lbits )
                      goto LABEL_180;
LABEL_154:
                    if ( !v15 )
                      goto LABEL_241;
                    v90 = 0;
                    while ( 1 )
                    {
                      v91 = v14[v90] << v19;
                      LODWORD(v19) = v19 + 8;
                      bitb |= v91;
                      if ( v19 >= lbits )
                        break;
                      if ( v15 == ++v90 )
                        goto LABEL_240;
                    }
                    v4 = 0;
                    v14 += v90 + 1;
                    v15 += ~v90;
LABEL_180:
                    v102 = inflate_mask[lbits];
                    tree = codes->sub.code.tree;
                    v104 = v102 & bitb;
                    v105 = &tree[v104];
                    Bits = v105->word.what.Bits;
                    Exop = v105->word.what.Exop;
                    bitb >>= Bits;
                    LODWORD(v19) = v19 - Bits;
                    if ( v105->word.what.Exop )
                    {
                      if ( (Exop & 0x10) != 0 )
                      {
                        codes->sub.lit = Exop & 0xF;
                        base = tree[v104].base;
                        mode = 2;
                        codes->mode = LENEXT;
                        codes->len = base;
                      }
                      else if ( (Exop & 0x40) != 0 )
                      {
                        if ( (Exop & 0x20) == 0 )
                        {
                          codes->mode = BADCODE;
                          v148 = "invalid literal/length code";
LABEL_255:
                          z->msg = v148;
LABEL_256:
                          v13->bitb = bitb;
                          v13->bitk = v19;
                          v149 = z->next_in;
                          v150 = z->total_in;
                          z->avail_in = v15;
                          z->next_in = v14;
                          z->total_in = v14 - v149 + v150;
                          v13->write = write;
                          v101 = -3;
                          goto LABEL_257;
                        }
                        mode = 7;
                        codes->mode = WASH;
                      }
                      else
                      {
                        codes->sub.code.need = Exop;
                        codes->sub.code.tree = &v105[tree[v104].base];
                        mode = 1;
                      }
                    }
                    else
                    {
                      v108 = tree[v104].base;
                      mode = 6;
                      codes->mode = LIT;
                      codes->sub.lit = v108;
                    }
                    continue;
                  case 2:
                    lit = codes->sub.lit;
                    if ( v19 >= lit )
                      goto LABEL_187;
                    if ( !v15 )
                      goto LABEL_241;
                    v93 = 0;
                    while ( 1 )
                    {
                      v94 = v14[v93] << v19;
                      LODWORD(v19) = v19 + 8;
                      bitb |= v94;
                      if ( v19 >= lit )
                        break;
                      if ( v15 == ++v93 )
                      {
                        v4 = 0;
                        v14 += v93;
                        goto LABEL_241;
                      }
                    }
                    v4 = 0;
                    v14 += v93 + 1;
                    v15 += ~v93;
LABEL_187:
                    dbits = codes->dbits;
                    dtree = codes->dtree;
                    v111 = inflate_mask[lit] & bitb;
                    LODWORD(v19) = v19 - lit;
                    bitb >>= lit;
                    codes->len += v111;
                    codes->sub.code.need = dbits;
                    codes->sub.code.tree = dtree;
                    codes->mode = DIST;
                    if ( v19 >= dbits )
                      goto LABEL_194;
LABEL_188:
                    if ( !v15 )
                      goto LABEL_241;
                    v90 = 0;
                    while ( 1 )
                    {
                      v112 = v14[v90] << v19;
                      LODWORD(v19) = v19 + 8;
                      bitb |= v112;
                      if ( v19 >= dbits )
                        break;
                      if ( v15 == ++v90 )
                        goto LABEL_240;
                    }
                    v4 = 0;
                    v14 += v90 + 1;
                    v15 += ~v90;
LABEL_194:
                    v113 = inflate_mask[dbits];
                    v114 = codes->sub.code.tree;
                    v115 = v113 & bitb;
                    v116 = &v114[v115];
                    v117 = v116->word.what.Bits;
                    v118 = v116->word.what.Exop;
                    bitb >>= v117;
                    LODWORD(v19) = v19 - v117;
                    if ( (v118 & 0x10) != 0 )
                    {
                      codes->sub.lit = v118 & 0xF;
                      v119 = v114[v115].base;
                      mode = 4;
                      codes->mode = DISTEXT;
                      codes->sub.copy.dist = v119;
                    }
                    else
                    {
                      if ( (v118 & 0x40) != 0 )
                      {
                        codes->mode = BADCODE;
                        v148 = "invalid distance code";
                        goto LABEL_255;
                      }
                      codes->sub.code.need = v118;
                      codes->sub.code.tree = &v116[v114[v115].base];
                      mode = 3;
                    }
                    continue;
                  case 3:
                    dbits = codes->sub.code.need;
                    if ( v19 >= dbits )
                      goto LABEL_194;
                    goto LABEL_188;
                  case 4:
                    v96 = codes->sub.lit;
                    if ( v19 >= v96 )
                      goto LABEL_199;
                    if ( !v15 )
                      goto LABEL_241;
                    v90 = 0;
                    while ( 1 )
                    {
                      v97 = v14[v90] << v19;
                      LODWORD(v19) = v19 + 8;
                      bitb |= v97;
                      if ( v19 >= v96 )
                        break;
                      if ( v15 == ++v90 )
                      {
LABEL_240:
                        v4 = 0;
                        v14 += v90;
LABEL_241:
                        v13->bitb = bitb;
                        v13->bitk = v19;
                        v133 = z->next_in;
                        v134 = z->total_in;
                        z->avail_in = 0;
                        z->next_in = v14;
                        z->total_in = v14 - v133 + v134;
                        v13->write = write;
                        v135 = v13;
                        v136 = z;
                        v101 = v4;
                        goto LABEL_258;
                      }
                    }
                    v4 = 0;
                    v14 += v90 + 1;
                    v15 += ~v90;
LABEL_199:
                    LODWORD(v19) = v19 - v96;
                    v120 = inflate_mask[v96] & bitb;
                    bitb >>= v96;
                    dist = codes->sub.copy.dist + v120;
                    codes->sub.copy.dist = dist;
                    codes->mode = COPY;
LABEL_200:
                    v121 = v13->window;
                    for ( i = &write[-dist]; i < v121; i += v13->end - v121 )
                      ;
                    if ( codes->len )
                    {
                      do
                      {
                        if ( v86 )
                          goto LABEL_216;
                        if ( write == v13->end )
                        {
                          v86 = v13->read;
                          v129 = v13->window;
                          if ( v86 != v129 )
                          {
                            LODWORD(v86) = v129 >= v86 ? write - v129 : ~v129 + v86;
                            write = v13->window;
                            if ( v86 )
                              goto LABEL_216;
                          }
                        }
                        v13->write = write;
                        v124 = _inflate_flush(v13, z, v4);
                        v125 = v13->read;
                        write = v13->write;
                        v101 = v124;
                        if ( write >= v125 )
                        {
                          v126 = v13->end;
                          LODWORD(v86) = v126 - write;
                          if ( write != v126 )
                            goto LABEL_215;
                        }
                        else
                        {
                          LODWORD(v86) = v125 + ~write;
                          if ( write != v13->end )
                            goto LABEL_215;
                        }
                        v127 = v13->window;
                        if ( v125 != v127 )
                        {
                          LODWORD(v86) = ~v127 + v125;
                          if ( v127 >= v125 )
                            LODWORD(v86) = write - v127;
                          write = v13->window;
                        }
LABEL_215:
                        if ( !v86 )
                        {
LABEL_242:
                          v13->bitb = bitb;
                          v13->bitk = v19;
                          v137 = z->next_in;
                          v138 = z->total_in;
                          z->avail_in = v15;
                          z->next_in = v14;
                          v139 = v14 - v137 + v138;
LABEL_243:
                          z->total_in = v139;
                          v13->write = write;
LABEL_257:
                          v135 = v13;
                          v136 = z;
LABEL_258:
                          v151 = _inflate_flush(v135, v136, v101);
                          if ( v151 == 1 )
                          {
                            (z->zfree)(z->opaque, v13->sub.decode.codes, 1);
                            v152 = v13->read;
                            write = v13->write;
                            v14 = z->next_in;
                            v15 = z->avail_in;
                            bitb = v13->bitb;
                            LODWORD(v19) = v13->bitk;
                            if ( write < v152 )
                            {
                              LODWORD(v20) = v152 + ~write;
                              last = v13->last;
                              if ( last )
                                goto LABEL_278;
LABEL_263:
                              v4 = 0;
                              v13->mode = last;
                              goto LABEL_28;
                            }
                            v20 = v13->end - write;
                            last = v13->last;
                            if ( last == TYPE )
                              goto LABEL_263;
LABEL_278:
                            v4 = 0;
                            v13->mode = DRY;
LABEL_279:
                            v13->write = write;
                            v167 = _inflate_flush(v13, z, v4);
                            write = v13->write;
                            if ( v13->read != write )
                            {
                              v13->bitb = bitb;
                              v13->bitk = v19;
                              v168 = z->next_in;
                              v169 = z->total_in;
                              v27 = v167;
                              z->avail_in = v15;
                              z->total_in = v14 - v168 + v169;
                              z->next_in = v14;
LABEL_293:
                              v82 = v13;
                              v83 = z;
                              goto LABEL_294;
                            }
                            v13->mode = DONE;
LABEL_282:
                            v13->bitb = bitb;
                            v13->bitk = v19;
                            v170 = z->next_in;
                            v171 = z->total_in;
                            v27 = 1;
                            z->avail_in = v15;
                            v161 = v14 - v170 + v171;
                            z->next_in = v14;
LABEL_283:
                            z->total_in = v161;
                            v13->write = write;
                            goto LABEL_293;
                          }
                          v5 = v220;
                          v7 = _inflate_flush(v13, z, v151);
                          if ( v7 != -3 )
                            goto LABEL_295;
LABEL_277:
                          v166 = z->state;
                          v4 = -3;
                          v166->dummy = 13;
                          v166[2].dummy = 0;
                          state = z->state;
                          goto LABEL_11;
                        }
LABEL_216:
                        v128 = *i++;
                        LODWORD(v86) = v86 - 1;
                        *write++ = v128;
                        if ( i == v13->end )
                          i = v13->window;
                        v4 = 0;
                        v123 = codes->len - 1;
                        codes->len = v123;
                      }
                      while ( v123 );
                    }
                    mode = 0;
                    codes->mode = START;
                    break;
                  case 5:
                    dist = codes->sub.copy.dist;
                    goto LABEL_200;
                  case 6:
                    if ( v86 )
                      goto LABEL_233;
                    if ( write == v13->end )
                    {
                      v86 = v13->read;
                      v132 = v13->window;
                      if ( v86 != v132 )
                      {
                        LODWORD(v86) = v132 >= v86 ? write - v132 : ~v132 + v86;
                        write = v13->window;
                        if ( v86 )
                          goto LABEL_233;
                      }
                    }
                    v13->write = write;
                    v99 = _inflate_flush(v13, z, v4);
                    v100 = v13->read;
                    write = v13->write;
                    v101 = v99;
                    if ( write >= v100 )
                    {
                      v130 = v13->end;
                      LODWORD(v86) = v130 - write;
                      if ( write != v130 )
                        goto LABEL_232;
                    }
                    else
                    {
                      LODWORD(v86) = v100 + ~write;
                      if ( write != v13->end )
                        goto LABEL_232;
                    }
                    v131 = v13->window;
                    if ( v100 != v131 )
                    {
                      LODWORD(v86) = ~v131 + v100;
                      if ( v131 >= v100 )
                        LODWORD(v86) = write - v131;
                      write = v13->window;
                    }
LABEL_232:
                    if ( !v86 )
                      goto LABEL_242;
LABEL_233:
                    mode = 0;
                    v4 = 0;
                    LODWORD(v86) = v86 - 1;
                    *write++ = codes->sub.lit;
                    codes->mode = START;
                    continue;
                  case 7:
                    if ( v19 > 7 )
                    {
                      LODWORD(v19) = v19 - 8;
                      --v14;
                      ++v15;
                    }
                    v13->write = write;
                    v141 = _inflate_flush(v13, z, v4);
                    write = v13->write;
                    if ( v13->read == write )
                    {
                      codes->mode = END;
LABEL_251:
                      v13->bitb = bitb;
                      v13->bitk = v19;
                      v146 = z->next_in;
                      v147 = z->total_in;
                      z->avail_in = v15;
                      z->next_in = v14;
                      z->total_in = v14 - v146 + v147;
                      v13->write = write;
                      v101 = 1;
                    }
                    else
                    {
                      v13->bitb = bitb;
                      v13->bitk = v19;
                      v142 = z->next_in;
                      v143 = z->total_in;
                      v101 = v141;
                      z->avail_in = v15;
                      z->total_in = v14 - v142 + v143;
                      z->next_in = v14;
                    }
                    goto LABEL_257;
                  case 8:
                    goto LABEL_251;
                  case 9:
                    goto LABEL_256;
                  default:
                    v13->bitb = bitb;
                    v13->bitk = v19;
                    v144 = z->next_in;
                    v145 = z->total_in;
                    v101 = -2;
                    z->avail_in = v15;
                    v139 = v14 - v144 + v145;
                    z->next_in = v14;
                    goto LABEL_243;
                }
              }
            }
          }
          v79 = -4;
LABEL_145:
          v13->bitb = bitb;
          v13->bitk = v19;
          v80 = z->next_in;
          v81 = z->total_in;
          z->avail_in = v15;
          z->next_in = v14;
          z->total_in = v14 - v80 + v81;
          v13->write = write;
          v82 = v13;
          v83 = z;
          v27 = v79;
          goto LABEL_294;
        }
        v55 = *p_bb;
        if ( v19 < v55 )
        {
          if ( !v15 )
            goto LABEL_274;
          v56 = 0;
          while ( 1 )
          {
            v57 = v14[v56] << v19;
            LODWORD(v19) = v19 + 8;
            bitb |= v57;
            if ( v19 >= v55 )
              break;
            if ( v15 == ++v56 )
            {
              v4 = 0;
              v14 += v56;
              goto LABEL_274;
            }
          }
          v4 = 0;
          v14 += v56 + 1;
          v15 += ~v56;
        }
        v58 = &(*p_tb)[bitb & inflate_mask[v55]];
        v59 = *(v58 + 4);
        v60 = *(v58 + 1);
        if ( v59 <= 0xF )
        {
          v61 = v13->sub.trees.blens;
          v13->sub.trees.index = v36 + 1;
          bitb >>= v60;
          v61[v36] = v59;
          v36 = v13->sub.trees.index;
          LODWORD(v19) = v19 - v60;
          continue;
        }
        break;
      }
      v62 = v59 - 14;
      if ( v59 == 18 )
        v62 = 7;
      v63 = v62 + v60;
      if ( v59 == 18 )
        v64 = 11;
      else
        v64 = 3;
      if ( v19 >= v63 )
        goto LABEL_115;
      if ( !v15 )
        goto LABEL_274;
      v65 = 0;
LABEL_111:
      v66 = v14[v65] << v19;
      LODWORD(v19) = v19 + 8;
      bitb |= v66;
      if ( v19 >= v63 )
      {
        v4 = 0;
        v14 += v65 + 1;
        v15 += ~v65;
LABEL_115:
        v67 = bitb >> v60;
        v68 = v19 - v60;
        bitb = bitb >> v60 >> v62;
        v69 = (inflate_mask[v62] & v67) + v64;
        LODWORD(v19) = v68 - v62;
        if ( v69 + v36 > v54 || !v36 && v59 == 16 )
        {
          z->zfree(z->opaque, v13->sub.trees.blens);
          v13->mode = BAD;
          v173 = "invalid bit length repeat";
          goto LABEL_291;
        }
        if ( v59 == 16 )
          v70 = v13->sub.trees.blens[v36 - 1];
        else
          v70 = 0;
        do
        {
          --v69;
          v13->sub.trees.blens[v36++] = v70;
        }
        while ( v69 );
        v13->sub.trees.index = v36;
        continue;
      }
      break;
    }
    if ( v15 != ++v65 )
      goto LABEL_111;
    v4 = 0;
    v14 += v65;
LABEL_274:
    v13->bitb = bitb;
    v13->bitk = v19;
LABEL_275:
    v164 = z->next_in;
    v165 = z->total_in;
    z->avail_in = 0;
    z->next_in = v14;
    z->total_in = v14 - v164 + v165;
    v13->write = write;
    v82 = v13;
    v83 = z;
    v27 = v4;
LABEL_294:
    v7 = _inflate_flush(v82, v83, v27);
    v5 = v220;
    if ( v7 == -3 )
      goto LABEL_277;
LABEL_295:
    if ( v7 == 1 )
    {
      v176 = z->state;
      v177 = *&v176[8].dummy;
      *&v176[2].dummy = *(v177 + 13);
      v178 = *v177;
      if ( (*v177 & 0xFFFFFFFE) == 4 )
      {
        z->zfree(z->opaque, *(v177 + 2));
        v178 = *v177;
      }
      if ( v178 == 6 )
        z->zfree(z->opaque, *(v177 + 1));
      v179 = *(v177 + 8);
      v180 = *(v177 + 12);
      *v177 = 0;
      v177[11] = 0;
      *(v177 + 6) = 0;
      *(v177 + 10) = v179;
      *(v177 + 11) = v179;
      if ( v180 )
      {
        v181 = v180(0, 0, 0);
        *(v177 + 13) = v181;
        z->adler = v181;
      }
      state = z->state;
      if ( state[6].dummy )
      {
        v158 = 12;
LABEL_304:
        state->dummy = v158;
        state = z->state;
        v4 = v5;
        continue;
      }
      v4 = v5;
      state->dummy = 8;
LABEL_306:
      v182 = z->avail_in;
      result = v4;
      if ( v182 )
      {
        v183 = z->total_in;
        v184 = z->next_in;
        z->avail_in = v182 - 1;
        z->total_in = v183 + 1;
        z->next_in = v184 + 1;
        v4 = v5;
        *&state[4].dummy = *v184 << 24;
        state = z->state;
        state->dummy = 9;
LABEL_308:
        v185 = z->avail_in;
        result = v4;
        if ( v185 )
        {
          v186 = z->total_in;
          v187 = z->next_in;
          z->avail_in = v185 - 1;
          z->total_in = v186 + 1;
          z->next_in = v187 + 1;
          v4 = v5;
          *&state[4].dummy += *v187 << 16;
          state = z->state;
          state->dummy = 10;
LABEL_310:
          v188 = z->avail_in;
          result = v4;
          if ( v188 )
          {
            v189 = z->total_in;
            v190 = z->next_in;
            z->avail_in = v188 - 1;
            z->total_in = v189 + 1;
            z->next_in = v190 + 1;
            v4 = v5;
            *&state[4].dummy += *v190 << 8;
            state = z->state;
            state->dummy = 11;
LABEL_312:
            v191 = z->avail_in;
            result = v4;
            if ( v191 )
            {
              v192 = z->total_in;
              v193 = z->next_in;
              z->avail_in = v191 - 1;
              z->total_in = v192 + 1;
              z->next_in = v193 + 1;
              *&state[4].dummy += *v193;
              state = z->state;
              if ( *&state[2].dummy == *&state[4].dummy )
              {
                state->dummy = 12;
                return 1;
              }
              state->dummy = 13;
              z->msg = "incorrect data check";
LABEL_10:
              state[2].dummy = 5;
              state = z->state;
              v4 = v5;
              continue;
            }
          }
        }
      }
    }
    else
    {
      result = v5;
      if ( v7 )
        return v7;
    }
    return result;
  }
}
