//
// Group: t1_decoder_parse_charstrings
// Total functions: 1
//

//----- (0000000000AD3FF4) ----------------------------------------------------
FT_Error __fastcall _t1_decoder_parse_charstrings(T1_Decoder decoder, FT_Byte *charstring_base, FT_UInt charstring_len)
{
  FT_Long v3; // x8
  FT_Long *buildchar; // x0
  __int64 *hints_funcs; // x20
  __int64 len_buildchar; // x8
  FT_Byte *v9; // x26
  FT_Pos pos_x; // x8
  FT_Pos pos_y; // x23
  __int64 v12; // x23
  int v13; // w27
  int v14; // w25
  char v15; // w28
  FT_Byte *cursor; // x21
  _QWORD *v17; // x8
  unsigned int v18; // w11
  unsigned int v19; // t1
  signed int v20; // w9
  unsigned int v21; // w10
  int v22; // w11
  FT_Error result; // w0
  bool v24; // zf
  FT_Long *v26; // x9
  _QWORD *v27; // x8
  int v28; // w11
  __int64 v29; // t1
  __int64 v30; // x14
  __int64 v31; // x13
  int v32; // w10
  FT_Long *v33; // x20
  unsigned int *v34; // x23
  unsigned __int64 v35; // x8
  int v36; // w9
  int v37; // w25
  FT_Long *v38; // x26
  FT_Long *v39; // x22
  FT_Long v40; // x24
  unsigned __int64 v41; // x19
  FT_Long v42; // t1
  FT_Long v43; // x0
  __int64 v44; // x9
  int *v45; // x22
  int metrics_only; // w9
  unsigned int v47; // w10
  FT_Long v48; // x8
  const void **v49; // x8
  __int64 v50; // x9
  int v51; // w10
  FT_Long v52; // x8
  FT_Long v53; // x0
  FT_Long v54; // x8
  FT_Long v55; // x0
  FT_Long v56; // x1
  FT_GlyphLoaderRec_ *loader; // x0
  int v58; // w22
  FT_Outline *current; // x19
  __int64 n_points; // x23
  char *tags; // x25
  FT_Fixed *p_x; // x24
  char v64; // w8
  int v65; // w8
  int v66; // w8
  int v67; // w8
  FT_Fixed v68; // x8
  FT_GlyphLoaderRec_ *v69; // x0
  FT_Outline *v70; // x23
  FT_Fixed v71; // x11
  __int64 v72; // x20
  FT_Fixed v73; // x26
  FT_Fixed *v74; // x24
  FT_Long v75; // x12
  FT_Outline *v76; // x26
  int v77; // w8
  FT_Pos v78; // x9
  FT_Pos v79; // x10
  void (__fastcall *v80)(__int64, __int64, int *); // x8
  __int64 v81; // x0
  __int64 v82; // x1
  FT_Pos y; // x10
  int v84; // w9
  FT_Outline *v85; // x8
  __int64 v86; // x9
  int v87; // w11
  __int64 *v88; // x9
  T1_Decoder v89; // x19
  FT_Fixed v90; // x20
  FT_Long v91; // x23
  FT_GlyphLoaderRec_ *v92; // x0
  FT_Outline *v93; // x20
  FT_Fixed v94; // x11
  FT_Fixed v95; // x26
  FT_Fixed *v96; // x24
  FT_Fixed v97; // x23
  FT_Outline *v98; // x26
  int load_points; // w8
  FT_HashRec_ *v100; // x1
  FT_Int v101; // w0
  size_t *v102; // x0
  T1_Decoder_ZoneRec *v103; // x13
  FT_GlyphLoaderRec_ *v104; // x0
  FT_Outline *v105; // x24
  FT_Fixed v106; // x23
  FT_Fixed v107; // x11
  __int64 v108; // x26
  FT_Fixed v109; // x19
  FT_Fixed *v110; // x20
  FT_Outline *v111; // x20
  int v112; // w8
  FT_GlyphLoaderRec_ *v113; // x0
  int v114; // w8
  FT_Outline *v115; // x19
  __int64 v116; // x20
  char *v117; // x24
  FT_Fixed *v118; // x23
  FT_Byte *limit; // x8
  __int64 v120; // x9
  T1_Decoder_ZoneRec *v121; // x8
  __int64 v122; // x10
  __int64 v123; // x12
  FT_Byte *v124; // x10
  __int64 v125; // x9
  FT_Long v126; // x23
  FT_Fixed v127; // x24
  __int64 v128; // x19
  FT_Fixed *v129; // x20
  FT_Outline *v130; // x20
  FT_Fixed v131; // x26
  __int64 v132; // x19
  char *v133; // x24
  FT_Fixed *v134; // x23
  FT_Fixed v135; // x20
  __int64 v136; // x19
  char *v137; // x24
  FT_Fixed *v138; // x23
  FT_Outline *v139; // x23
  FT_Fixed v140; // x26
  FT_Fixed v141; // x23
  __int64 v142; // x19
  FT_Fixed *v143; // x24
  FT_Outline *v144; // x24
  FT_Fixed v145; // x26
  __int64 v146; // x19
  char *v147; // x24
  FT_Fixed *v148; // x20
  FT_Fixed v149; // x11
  FT_Fixed v150; // x23
  FT_Fixed v151; // x26
  __int64 v152; // x19
  FT_Fixed *v153; // x20
  __int64 v154; // x10
  FT_Vector *v155; // x12
  FT_Vector *v156; // x13
  FT_Vector *v157; // x13
  FT_Pos x; // t1
  int v159; // w12
  FT_Outline *v160; // x8
  __int64 n_contours; // x9
  int v162; // w11
  __int64 v163; // x10
  FT_Vector *points; // x12
  FT_Vector *v165; // x13
  int v166; // w12
  FT_Long v167; // x24
  __int64 v168; // x26
  FT_Fixed v169; // x28
  __int128 *v170; // x25
  __int64 v171; // x27
  __int64 v172; // x21
  __int64 v173; // x20
  __int64 v174; // x8
  __int64 v175; // x0
  __int64 v176; // x28
  const char **v177; // x19
  const char *v178; // x22
  const char *v179; // x0
  __int64 v180; // x0
  __int64 v181; // x28
  const char **v182; // x19
  const char *v183; // x22
  const char *v184; // x0
  __int64 v185; // x26
  __int64 v186; // x23
  FT_GlyphLoaderRec_ *v187; // x22
  FT_SubGlyph subglyphs; // x19
  FT_SubGlyph v189; // x8
  __int64 (__fastcall *v190)(__int64, _QWORD); // x8
  __int64 (__fastcall *v191)(__int64, _QWORD); // x8
  __int64 v192; // [xsp+8h] [xbp-E8h]
  FT_Pos v193; // [xsp+10h] [xbp-E0h]
  T1_Decoder_ZoneRec *zones; // [xsp+18h] [xbp-D8h]
  __int64 *v195; // [xsp+20h] [xbp-D0h]
  T1_Decoder v196; // [xsp+30h] [xbp-C0h]
  FT_Fixed v197; // [xsp+38h] [xbp-B8h]
  FT_Fixed v198; // [xsp+38h] [xbp-B8h]
  FT_Long a; // [xsp+40h] [xbp-B0h]
  FT_Pos aa; // [xsp+40h] [xbp-B0h]
  FT_Pos ab; // [xsp+40h] [xbp-B0h]
  FT_Pos ac; // [xsp+40h] [xbp-B0h]
  FT_Pos ad; // [xsp+40h] [xbp-B0h]
  FT_Pos ae; // [xsp+40h] [xbp-B0h]
  FT_Byte *v205; // [xsp+48h] [xbp-A8h]
  FT_Fixed v206; // [xsp+48h] [xbp-A8h]
  __int128 v207; // [xsp+50h] [xbp-A0h]
  __int128 v208; // [xsp+60h] [xbp-90h]
  FT_Long a_; // [xsp+70h] [xbp-80h] BYREF
  FT_Byte *v210; // [xsp+78h] [xbp-78h] BYREF
  _QWORD v211[2]; // [xsp+80h] [xbp-70h] BYREF

  v211[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = (&v210 ^ v211 ^ &a_ ^ ((&v210 ^ v211 ^ &a_) >> 10) ^ ((&v210 ^ v211 ^ &a_) >> 20));
  if ( !((&v210 ^ v211 ^ &a_ ^ ((&v210 ^ v211 ^ &a_) >> 10)) ^ ((&v210 ^ v211 ^ &a_) >> 20)) )
    v3 = 29572;
  v211[0] = decoder;
  a_ = v3;
  v210 = charstring_base;
  decoder->top = decoder->stack;
  buildchar = decoder->buildchar;
  hints_funcs = decoder->builder.hints_funcs;
  decoder->zone = decoder->zones;
  decoder->builder.parse_state = T1_ParseState_::T1_Parse_Start;
  if ( buildchar )
  {
    len_buildchar = decoder->len_buildchar;
    if ( len_buildchar )
      __memset(buildchar, 0, 8 * len_buildchar);
  }
  v9 = v210;
  pos_x = decoder->builder.pos_x;
  pos_y = decoder->builder.pos_y;
  decoder->zones[0].base = v210;
  a = pos_x;
  v205 = &v9[charstring_len];
  decoder->zones[0].limit = v205;
  decoder->zones[0].cursor = v9;
  if ( hints_funcs )
    (hints_funcs[1])(*hints_funcs);
  if ( !charstring_len )
    return 0;
  v196 = decoder;
  v197 = pos_y;
  v12 = v211[0];
  zones = decoder->zones;
  v195 = hints_funcs;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  cursor = v9;
  v193 = a;
  while ( 2 )
  {
    v17 = *(v12 + 2264);
    v19 = *cursor++;
    v18 = v19;
    v20 = 0;
    v21 = 16;
    switch ( v19 )
    {
      case 1u:
        goto LABEL_37;
      case 2u:
      case 0x10u:
      case 0x11u:
      case 0x12u:
      case 0x13u:
      case 0x14u:
      case 0x17u:
      case 0x18u:
      case 0x19u:
      case 0x1Au:
      case 0x1Bu:
      case 0x1Cu:
      case 0x1Du:
        goto LABEL_25;
      case 3u:
        v20 = 0;
        v21 = 18;
        if ( v14 >= 1 )
          goto LABEL_15;
        goto LABEL_38;
      case 4u:
        v20 = 0;
        v21 = 14;
        if ( v14 < 1 )
          goto LABEL_38;
        goto LABEL_15;
      case 5u:
        v20 = 0;
        v21 = 9;
        if ( v14 < 1 )
          goto LABEL_38;
        goto LABEL_15;
      case 6u:
        v20 = 0;
        v21 = 6;
        if ( v14 < 1 )
          goto LABEL_38;
        goto LABEL_15;
      case 7u:
        v20 = 0;
        v21 = 13;
        if ( v14 < 1 )
          goto LABEL_38;
        goto LABEL_15;
      case 8u:
        v20 = 0;
        v21 = 11;
LABEL_37:
        if ( v14 < 1 )
          goto LABEL_38;
        goto LABEL_15;
      case 9u:
        v20 = 0;
        v21 = 5;
        if ( v14 < 1 )
          goto LABEL_38;
        goto LABEL_15;
      case 0xAu:
        v20 = 0;
        v21 = 22;
        if ( v14 < 1 )
          goto LABEL_38;
        goto LABEL_15;
      case 0xBu:
        v20 = 0;
        v21 = 24;
        if ( v14 < 1 )
          goto LABEL_38;
        goto LABEL_15;
      case 0xCu:
        if ( cursor < v205 )
        {
          result = 160;
          v20 = 0;
          cursor = v9 + 2;
          v21 = 15;
          switch ( v9[1] )
          {
            case 0u:
              goto LABEL_37;
            case 1u:
              v20 = 0;
              v21 = 19;
              if ( v14 < 1 )
                goto LABEL_38;
              goto LABEL_15;
            case 2u:
              v20 = 0;
              v21 = 17;
              if ( v14 < 1 )
                goto LABEL_38;
              goto LABEL_15;
            case 6u:
              v20 = 0;
              v21 = 3;
              if ( v14 < 1 )
                goto LABEL_38;
              goto LABEL_15;
            case 7u:
              v20 = 0;
              v21 = 4;
              if ( v14 < 1 )
                goto LABEL_38;
              goto LABEL_15;
            case 0xCu:
              v20 = 0;
              v21 = 20;
              if ( v14 < 1 )
                goto LABEL_38;
              goto LABEL_15;
            case 0x10u:
              v20 = 0;
              v21 = 21;
              if ( v14 < 1 )
                goto LABEL_38;
              goto LABEL_15;
            case 0x11u:
              v20 = 0;
              v21 = 23;
              if ( v14 < 1 )
                goto LABEL_38;
              goto LABEL_15;
            case 0x21u:
              v20 = 0;
              v21 = 25;
              if ( v14 < 1 )
                goto LABEL_38;
              goto LABEL_15;
            default:
              return result;
          }
        }
        return 160;
      case 0xDu:
        v20 = 0;
        v21 = 2;
        if ( v14 < 1 )
          goto LABEL_38;
        goto LABEL_15;
      case 0xEu:
        v20 = 0;
        v21 = 1;
        if ( v14 < 1 )
          goto LABEL_38;
        goto LABEL_15;
      case 0xFu:
        v20 = 0;
        v21 = 26;
        if ( v14 < 1 )
          goto LABEL_38;
        goto LABEL_15;
      case 0x15u:
        v20 = 0;
        v21 = 10;
        if ( v14 < 1 )
          goto LABEL_38;
        goto LABEL_15;
      case 0x16u:
        v20 = 0;
        v21 = 7;
        if ( v14 < 1 )
          goto LABEL_38;
        goto LABEL_15;
      case 0x1Eu:
        v20 = 0;
        v21 = 12;
        if ( v14 < 1 )
          goto LABEL_38;
        goto LABEL_15;
      case 0x1Fu:
        v20 = 0;
        v21 = 8;
        if ( v14 < 1 )
          goto LABEL_38;
        goto LABEL_15;
      default:
        if ( v18 == 255 )
        {
          cursor = v9 + 5;
          if ( v9 + 5 > v205 )
            return 160;
          v20 = bswap32(*(v9 + 1));
          if ( (v20 + 32000) < 0xFA01 )
          {
            v21 = 0;
            if ( !v15 )
              v20 <<= 16;
            if ( v14 >= 1 )
              goto LABEL_15;
          }
          else
          {
            v21 = 0;
            if ( !v15 )
              v15 = 1;
            if ( v14 >= 1 )
              goto LABEL_15;
          }
        }
        else
        {
LABEL_25:
          if ( v18 < 0x20 )
            return 160;
          if ( v18 > 0xF6 )
          {
            if ( v9 + 2 > v205 )
              return 160;
            v47 = v18 << 8;
            if ( v18 > 0xFA )
              v22 = -108 - ((v47 - 64256) | *cursor);
            else
              v22 = ((v47 - 63232) | *cursor) + 108;
            cursor = v9 + 2;
          }
          else
          {
            v22 = v18 - 139;
          }
          v20 = v22 << 16;
          v21 = 0;
          if ( v15 )
            v20 = v22;
          if ( v14 >= 1 )
          {
LABEL_15:
            if ( v21 > 0x18 || ((1 << v21) & 0x1C00001) == 0 )
              v14 = 0;
          }
        }
LABEL_38:
        if ( v15 )
          v24 = v21 == 0;
        else
          v24 = 1;
        if ( !v24 && v21 != 20 )
          v15 = 0;
        if ( !v21 )
        {
          if ( v17 - v12 - 216 > 2040 )
            return 160;
          *v17 = v20;
          *(v12 + 2264) = v17 + 1;
          goto LABEL_12;
        }
        if ( v21 == 21 )
        {
          v26 = (v12 + 216);
          if ( v17 - v12 - 216 < 16 )
            return 161;
          v29 = *(v17 - 2);
          v27 = v17 - 2;
          v28 = v29;
          v30 = v29 >> 16;
          if ( v30 > v27 - v26 )
            return 161;
          v31 = v27[1];
          v32 = v28 >> 16;
          v33 = &v27[-v30];
          v14 = 0;
          v13 = 0;
          switch ( v31 >> 16 )
          {
            case 0:
              if ( v32 != 3 || !*(v12 + 2792) || *(v12 + 2796) != 7 )
                return 160;
              v14 = 0;
              v13 = 2;
              v26 = &v27[-v30];
              *v33 = a;
              v33[1] = v197;
              goto LABEL_166;
            case 1:
              if ( v32 )
                return 160;
              result = _t1_builder_start_point(&v196->builder, a, v197);
              if ( result )
                return result;
              loader = v196->builder.loader;
              if ( loader->base.outline.n_points + loader->current.outline.n_points + 6 > loader->max_points )
              {
                result = __FT_GlyphLoader_CheckPoints(loader, 6u, 0);
                if ( result )
                  return result;
              }
              v14 = 0;
              v13 = 0;
              v26 = v33;
              *(v211[0] + 2792LL) = 1;
              goto LABEL_166;
            case 2:
              if ( v32 || !*(v12 + 2792) )
                return 160;
              v58 = *(v12 + 2796);
              *(v12 + 2796) = v58 + 1;
              if ( (v58 - 1) > 5 )
                goto LABEL_157;
              current = v196->builder.current;
              if ( v196->builder.load_points )
              {
                n_points = current->n_points;
                tags = current->tags;
                p_x = &current->points[n_points].x;
                *p_x = __FT_RoundFix(a) >> 16;
                p_x[1] = __FT_RoundFix(v197) >> 16;
                if ( v58 == 6 || v58 == 3 )
                  v64 = 1;
                else
                  v64 = 2;
                tags[n_points] = v64;
              }
              v14 = 0;
              v13 = 0;
              v26 = v33;
              ++current->n_points;
              goto LABEL_166;
            case 3:
              if ( v32 != 1 )
                return 160;
              if ( v195 )
                (v195[5])(*v195, v196->builder.current->n_points);
              goto LABEL_131;
            case 12:
            case 13:
              goto LABEL_166;
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
              v34 = *(v12 + 2912);
              if ( !v34 )
                return 160;
              LODWORD(v35) = *v34;
              v36 = v31 >> 16 == 18 ? 19 : v31 >> 16;
              v13 = v36 - 13;
              if ( v32 != v35 * (v36 - 13) )
                return 160;
              v37 = 0;
              v38 = &v33[v13];
              v39 = v33;
              do
              {
                v40 = *v39;
                if ( v35 >= 2 )
                {
                  v41 = 1;
                  do
                  {
                    v42 = *v38++;
                    v43 = __FT_MulFix(v42, *(*(v34 + 33) + 8 * v41));
                    v35 = *v34;
                    ++v41;
                    v40 += v43;
                  }
                  while ( v41 < v35 );
                }
                ++v37;
                *v39++ = v40;
              }
              while ( v37 != v13 );
              v14 = 0;
              goto LABEL_165;
            case 19:
              result = 160;
              if ( v32 != 1 )
                return result;
              v49 = *(v12 + 2912);
              if ( !v49 )
                return result;
              if ( (*v33 & 0x80000000) != 0 )
                return 160;
              v50 = *v49;
              v51 = *v33 >> 16;
              if ( (v50 + v51) > *(v12 + 2968) )
                return 160;
              __memcpy((*(v12 + 2960) + 8LL * v51), v49[33], 8 * v50);
LABEL_157:
              v14 = 0;
              v13 = 0;
              goto LABEL_165;
            case 20:
              if ( v32 != 2 )
                return 160;
              v14 = 0;
              v48 = *v33 + v33[1];
              goto LABEL_163;
            case 21:
              if ( v32 != 2 )
                return 160;
              v14 = 0;
              v48 = *v33 - v33[1];
              goto LABEL_163;
            case 22:
              if ( v32 != 2 )
                return 160;
              v55 = __FT_MulFix(*v33, v33[1]);
              goto LABEL_139;
            case 23:
              if ( v32 != 2 )
                return 160;
              v56 = v33[1];
              if ( !v56 )
                return 160;
              v55 = __FT_DivFix(*v33, v56);
LABEL_139:
              v14 = 0;
              *v33 = v55;
              goto LABEL_164;
            case 24:
              result = 160;
              if ( v32 != 2 || !*(v12 + 2912) )
                return result;
              v66 = *(v33 + 2);
              if ( v66 < 0 )
                return 160;
              v67 = v66 >> 16;
              if ( v67 >= *(v12 + 2968) )
                return 160;
              v14 = 0;
              v13 = 0;
              *(*(v12 + 2960) + 8LL * v67) = *v33;
              goto LABEL_165;
            case 25:
              result = 160;
              if ( v32 != 1 || !*(v12 + 2912) )
                return result;
              if ( (*v33 & 0x80000000) != 0 )
                return 160;
              v65 = *v33 >> 16;
              if ( v65 >= *(v12 + 2968) )
                return 160;
              v14 = 0;
              v48 = *(*(v12 + 2960) + 8LL * v65);
              goto LABEL_163;
            case 27:
              if ( v32 != 4 )
                return 160;
              if ( v33[2] <= v33[3] )
              {
LABEL_131:
                v14 = 0;
              }
              else
              {
                v48 = v33[1];
                v14 = 0;
LABEL_163:
                *v33 = v48;
              }
LABEL_164:
              v13 = 1;
LABEL_165:
              v26 = v33;
LABEL_166:
              v12 = v211[0];
              *(v211[0] + 2264LL) = &v26[v13];
              break;
            case 28:
              if ( v32 )
                return 160;
              v52 = a_;
              if ( a_ >= 0x8000 )
                v52 = a_ + 1;
              *v33 = v52;
              v53 = __FT_MulFix(a_, 0x10000 - a_);
              v54 = 10355;
              if ( v53 )
                v54 = v53;
              v14 = 0;
              a_ = v54;
              goto LABEL_164;
            default:
              if ( ((v28 | v31) & 0x80000000) != 0 )
                return 160;
              v13 = 0;
              v26 = &v27[-v30];
              v14 = v28 >> 16;
              goto LABEL_166;
          }
LABEL_12:
          v9 = cursor;
          if ( cursor >= v205 )
            return 0;
          continue;
        }
        v44 = t1_args_count[v21];
        if ( v44 > (v17 - v12 - 216) >> 3 )
          return 161;
        v45 = &v17[-v44];
        switch ( v21 )
        {
          case 1u:
            v160 = v196->builder.current;
            if ( !v160 )
              goto LABEL_308;
            n_contours = v160->n_contours;
            if ( n_contours >= 2 )
              v162 = v160->contours[n_contours - 2] + 1;
            else
              v162 = 0;
            v163 = v160->n_points;
            if ( v163 >= 2 )
            {
              points = v160->points;
              v165 = &points[v163];
              if ( points[v162].x == v165[-1].x && points[v162].y == v165[-1].y && v160->tags[v163 - 1] == 1 )
              {
                LOWORD(v163) = v163 - 1;
                v160->n_points = v163;
              }
            }
            if ( n_contours < 1 )
              goto LABEL_308;
            v166 = v163 - 1;
            if ( v162 == v166 )
            {
              v160->n_contours = n_contours - 1;
              v160->n_points = v163 - 1;
              if ( !v195 )
                goto LABEL_312;
            }
            else
            {
              v160->contours[n_contours - 1] = v166;
LABEL_308:
              if ( !v195 )
              {
LABEL_312:
                __FT_GlyphLoader_Add(v196->builder.loader);
                return 0;
              }
            }
            if ( (v195[2])(*v195, v160->n_points) )
              return 160;
            result = (v195[6])(*v195, v196->builder.current, v196->builder.hints_globals, *(v211[0] + 2920LL));
            if ( !result )
              goto LABEL_312;
            return result;
          case 2u:
            v196->builder.parse_state = T1_ParseState_::T1_Parse_Have_Width;
            v196->builder.left_bearing.x += *v45;
            metrics_only = v196->builder.metrics_only;
            v196->builder.advance.x = *(v45 + 1);
            v196->builder.advance.y = 0;
            if ( metrics_only )
              return 0;
            v193 = *v45 + v196->builder.pos_x;
            v197 = v196->builder.pos_y;
            a = v193;
            goto LABEL_11;
          case 3u:
            if ( *(v12 + 2972) || *(v12 + 134) )
              return 160;
            v167 = *v45;
            v168 = *(v45 + 1);
            v169 = *(v45 + 2);
            v170 = (v12 + 64);
            v171 = *(v12 + 64);
            LODWORD(v172) = v45[6] >> 16;
            LODWORD(v173) = v45[8] >> 16;
            v174 = *(*(*(v12 + 8) + 240LL) + 96LL);
            if ( *(v12 + 2704) )
            {
              if ( !v174 )
              {
                v206 = *(v45 + 2);
                if ( v172 <= 0xFF )
                {
                  v175 = (*(*(v12 + 2688) + 40LL))(*(*(*(v12 + 2688) + 48LL) + 2LL * v172));
                  v176 = *(v12 + 2696);
                  if ( v176 )
                  {
                    v177 = *(v12 + 2704);
                    v178 = v175;
                    v172 = 0;
                    v179 = *v177;
                    if ( *v177 )
                      goto LABEL_326;
                    while ( v176 != ++v172 )
                    {
                      v179 = v177[v172];
                      if ( v179 )
                      {
LABEL_326:
                        if ( *v179 == *v178 && !__strcmp(v179, v178) )
                          goto LABEL_330;
                      }
                    }
                  }
                  LODWORD(v172) = -1;
LABEL_330:
                  if ( v173 > 0xFF )
                    return 160;
                }
                else
                {
                  LODWORD(v172) = -1;
                  if ( v173 > 0xFF )
                    return 160;
                }
                v180 = (*(*(v12 + 2688) + 40LL))(*(*(*(v12 + 2688) + 48LL) + 2LL * v173));
                v181 = *(v12 + 2696);
                if ( v181 )
                {
                  v182 = *(v12 + 2704);
                  v183 = v180;
                  v173 = 0;
                  v184 = *v182;
                  if ( *v182 )
                    goto LABEL_335;
                  while ( v181 != ++v173 )
                  {
                    v184 = v182[v173];
                    if ( v184 )
                    {
LABEL_335:
                      if ( *v184 == *v183 && !__strcmp(v184, v183) )
                        goto LABEL_339;
                    }
                  }
                }
                LODWORD(v173) = -1;
LABEL_339:
                v169 = v206;
              }
            }
            else if ( !v174 )
            {
              return 160;
            }
            if ( ((v172 | v173) & 0x80000000) != 0 )
              return 160;
            v185 = v171 + v168;
            if ( *(v12 + 133) )
            {
              v186 = *(v12 + 16);
              v187 = **(v186 + 296);
              result = __FT_GlyphLoader_CheckSubGlyphs(v187, 2u);
              if ( !result )
              {
                subglyphs = v187->current.subglyphs;
                subglyphs->index = v172;
                subglyphs->flags = 514;
                *&subglyphs->arg1 = 0;
                subglyphs[1].index = v173;
                subglyphs[1].flags = 2;
                subglyphs[1].arg1 = __FT_RoundFix(v185 - v167) >> 16;
                subglyphs[1].arg2 = __FT_RoundFix(v169) >> 16;
                *(v186 + 240) = 2;
                v189 = v187->base.subglyphs;
                *(v186 + 144) = 1668246896;
                *(v186 + 248) = v189;
                v187->current.num_subglyphs = 2;
                return 0;
              }
            }
            else
            {
              __FT_GlyphLoader_Prepare(*(v12 + 24));
              v190 = *(v12 + 2928);
              *(v12 + 2972) = 1;
              result = v190(v12, v172);
              *(v12 + 2972) = 0;
              if ( !result )
              {
                v208 = *v170;
                v207 = *(v12 + 80);
                *v170 = 0;
                *(v12 + 72) = 0;
                *(v12 + 48) = v185 - v167;
                v191 = *(v12 + 2928);
                *(v12 + 56) = v169;
                *(v12 + 2972) = 1;
                result = v191(v12, v173);
                *(v12 + 2972) = 0;
                if ( !result )
                {
                  *v170 = v208;
                  *(v12 + 80) = v207;
                  *(v12 + 48) = 0;
                  *(v12 + 56) = 0;
                }
              }
            }
            return result;
          case 4u:
            v196->builder.parse_state = T1_ParseState_::T1_Parse_Have_Width;
            y = v196->builder.left_bearing.y;
            v196->builder.left_bearing.x += *v45;
            v84 = v196->builder.metrics_only;
            v196->builder.left_bearing.y = y + *(v45 + 1);
            v196->builder.advance.x = *(v45 + 2);
            v196->builder.advance.y = *(v45 + 3);
            if ( v84 )
              return 0;
            a = *v45 + v196->builder.pos_x;
            v197 = *(v45 + 1) + v196->builder.pos_y;
            goto LABEL_11;
          case 5u:
            if ( (v196->builder.parse_state & 0xFFFFFFFE) != 2 )
              goto LABEL_289;
            v85 = v196->builder.current;
            if ( !v85 )
              goto LABEL_289;
            v86 = v85->n_contours;
            if ( v86 >= 2 )
              v87 = v85->contours[v86 - 2] + 1;
            else
              v87 = 0;
            v154 = v85->n_points;
            if ( v154 < 2 )
              goto LABEL_285;
            v155 = v85->points;
            v156 = &v155[v154];
            x = v156[-1].x;
            v157 = v156 - 1;
            if ( v155[v87].x == x )
            {
              if ( v155[v87].y == v157->y && v85->tags[v154 - 1] == 1 )
              {
                LOWORD(v154) = v154 - 1;
                v85->n_points = v154;
                if ( v86 < 1 )
                  goto LABEL_289;
              }
              else
              {
LABEL_285:
                if ( v86 < 1 )
                  goto LABEL_289;
              }
            }
            else if ( v86 < 1 )
            {
              goto LABEL_289;
            }
            v159 = v154 - 1;
            if ( v87 == v159 )
            {
              v85->n_contours = v86 - 1;
              v85->n_points = v154 - 1;
            }
            else
            {
              v85->contours[v86 - 1] = v159;
            }
LABEL_289:
            v196->builder.parse_state = T1_ParseState_::T1_Parse_Have_Width;
            goto LABEL_11;
          case 6u:
            v89 = v196;
            v90 = v197;
            result = _t1_builder_start_point(&v196->builder, a, v197);
            if ( result )
              return result;
            v91 = *v45 + a;
            goto Add_Line;
          case 7u:
            a += *v45;
            if ( !*(v12 + 2792) )
              goto LABEL_206;
            goto LABEL_11;
          case 8u:
            result = _t1_builder_start_point(&v196->builder, a, v197);
            if ( result )
              return result;
            v92 = v196->builder.loader;
            if ( v92->base.outline.n_points + v92->current.outline.n_points + 3 > v92->max_points )
            {
              result = __FT_GlyphLoader_CheckPoints(v92, 3u, 0);
              if ( result )
                return result;
            }
            v93 = v196->builder.current;
            v94 = *v45 + a;
            if ( v196->builder.load_points )
            {
              v95 = *v45 + a;
              v192 = v93->n_points;
              aa = v93->tags;
              v96 = &v93->points[v192].x;
              v97 = v197;
              *v96 = __FT_RoundFix(v94) >> 16;
              v96[1] = __FT_RoundFix(v197) >> 16;
              v94 = v95;
              *(aa + v192) = 2;
              v98 = v196->builder.current;
              load_points = v196->builder.load_points;
            }
            else
            {
              v97 = v197;
              load_points = 0;
              v98 = v196->builder.current;
            }
            ++v93->n_points;
            v135 = *(v45 + 2) + v97;
            a = *(v45 + 1) + v94;
            if ( load_points )
            {
              v136 = v98->n_points;
              v137 = v98->tags;
              v138 = &v98->points[v136].x;
              *v138 = __FT_RoundFix(*(v45 + 1) + v94) >> 16;
              v138[1] = __FT_RoundFix(v135) >> 16;
              v137[v136] = 2;
              v139 = v196->builder.current;
              load_points = v196->builder.load_points;
            }
            else
            {
              v139 = v98;
            }
            ++v98->n_points;
            v145 = *(v45 + 3) + v135;
            if ( load_points )
            {
              v146 = v139->n_points;
              v147 = v139->tags;
              v148 = &v139->points[v146].x;
              *v148 = __FT_RoundFix(a) >> 16;
              v148[1] = __FT_RoundFix(v145) >> 16;
              v147[v146] = 1;
            }
            v197 = v145;
            ++v139->n_points;
            goto LABEL_11;
          case 9u:
            v89 = v196;
            result = _t1_builder_start_point(&v196->builder, a, v197);
            if ( result )
              return result;
            v91 = *v45 + a;
            v90 = *(v45 + 1) + v197;
            goto Add_Line;
          case 0xAu:
            v197 += *(v45 + 1);
            a += *v45;
            if ( !*(v12 + 2792) )
              goto LABEL_206;
            goto LABEL_11;
          case 0xBu:
            result = _t1_builder_start_point(&v196->builder, a, v197);
            if ( result )
              return result;
            v104 = v196->builder.loader;
            if ( v104->base.outline.n_points + v104->current.outline.n_points + 3 > v104->max_points )
            {
              result = __FT_GlyphLoader_CheckPoints(v104, 3u, 0);
              if ( result )
                return result;
            }
            v105 = v196->builder.current;
            v106 = *v45 + a;
            v107 = *(v45 + 1) + v197;
            if ( v196->builder.load_points )
            {
              v108 = v105->n_points;
              v109 = *(v45 + 1) + v197;
              ab = v105->tags;
              v110 = &v105->points[v108].x;
              *v110 = __FT_RoundFix(v106) >> 16;
              v110[1] = __FT_RoundFix(v109) >> 16;
              v107 = v109;
              *(ab + v108) = 2;
              v111 = v196->builder.current;
              v112 = v196->builder.load_points;
            }
            else
            {
              v112 = 0;
              v111 = v196->builder.current;
            }
            ++v105->n_points;
            v140 = *(v45 + 2) + v106;
            v141 = *(v45 + 3) + v107;
            if ( v112 )
            {
              v142 = v111->n_points;
              ad = v111->tags;
              v143 = &v111->points[v142].x;
              *v143 = __FT_RoundFix(v140) >> 16;
              v143[1] = __FT_RoundFix(v141) >> 16;
              *(ad + v142) = 2;
              v144 = v196->builder.current;
              v112 = v196->builder.load_points;
            }
            else
            {
              v144 = v111;
            }
            v149 = v141;
            ++v111->n_points;
            v150 = *(v45 + 4) + v140;
            v151 = *(v45 + 5) + v149;
            if ( v112 )
            {
              v152 = v144->n_points;
              ae = v144->tags;
              v153 = &v144->points[v152].x;
              *v153 = __FT_RoundFix(v150) >> 16;
              v153[1] = __FT_RoundFix(v151) >> 16;
              *(ae + v152) = 1;
            }
            v197 = v151;
            a = v150;
            ++v144->n_points;
            goto LABEL_11;
          case 0xCu:
            result = _t1_builder_start_point(&v196->builder, a, v197);
            if ( result )
              return result;
            v69 = v196->builder.loader;
            if ( v69->base.outline.n_points + v69->current.outline.n_points + 3 > v69->max_points )
            {
              result = __FT_GlyphLoader_CheckPoints(v69, 3u, 0);
              if ( result )
                return result;
            }
            v70 = v196->builder.current;
            v71 = *v45 + v197;
            if ( v196->builder.load_points )
            {
              v72 = v70->n_points;
              v73 = *v45 + v197;
              v198 = v70->tags;
              v74 = &v70->points[v72].x;
              *v74 = __FT_RoundFix(a) >> 16;
              v74[1] = __FT_RoundFix(v73) >> 16;
              v75 = a;
              v71 = v73;
              *(v198 + v72) = 2;
              v76 = v196->builder.current;
              v77 = v196->builder.load_points;
            }
            else
            {
              v75 = a;
              v77 = 0;
              v76 = v196->builder.current;
            }
            ++v70->n_points;
            v125 = *(v45 + 1);
            v126 = v125 + v75;
            v127 = *(v45 + 2) + v71;
            v197 = v127;
            if ( v77 )
            {
              v128 = v76->n_points;
              ac = v76->tags;
              v129 = &v76->points[v128].x;
              *v129 = __FT_RoundFix(v125 + v75) >> 16;
              v129[1] = __FT_RoundFix(v127) >> 16;
              *(ac + v128) = 2;
              v130 = v196->builder.current;
              v77 = v196->builder.load_points;
            }
            else
            {
              v130 = v76;
            }
            ++v76->n_points;
            v131 = *(v45 + 3) + v126;
            if ( v77 )
            {
              v132 = v130->n_points;
              v133 = v130->tags;
              v134 = &v130->points[v132].x;
              *v134 = __FT_RoundFix(v131) >> 16;
              v134[1] = __FT_RoundFix(v197) >> 16;
              v133[v132] = 1;
            }
            a = v131;
            ++v130->n_points;
            goto LABEL_11;
          case 0xDu:
            v89 = v196;
            v91 = a;
            result = _t1_builder_start_point(&v196->builder, a, v197);
            if ( result )
              return result;
            v90 = *v45 + v197;
Add_Line:
            v113 = v89->builder.loader;
            if ( v113->base.outline.n_points + v113->current.outline.n_points + 1 > v113->max_points )
            {
              result = __FT_GlyphLoader_CheckPoints(v113, 1u, 0);
              if ( result )
                return result;
            }
            v197 = v90;
            a = v91;
            v114 = v89->builder.load_points;
            v115 = v89->builder.current;
            if ( v114 )
            {
              v116 = v115->n_points;
              v117 = v115->tags;
              v118 = &v115->points[v116].x;
              *v118 = __FT_RoundFix(a) >> 16;
              v118[1] = __FT_RoundFix(v197) >> 16;
              v117[v116] = 1;
            }
            ++v115->n_points;
            goto LABEL_11;
          case 0xEu:
            v197 += *v45;
            if ( *(v12 + 2792) )
              goto LABEL_11;
LABEL_206:
            if ( v196->builder.parse_state == T1_ParseState_::T1_Parse_Start )
              return 160;
            v196->builder.parse_state = T1_ParseState_::T1_Parse_Have_Moveto;
            goto LABEL_11;
          case 0xFu:
          case 0x1Au:
            goto LABEL_11;
          case 0x10u:
            v88 = v195;
            if ( !v195 )
              goto LABEL_11;
            v80 = v195[3];
            goto LABEL_226;
          case 0x11u:
            v88 = v195;
            if ( !v195 )
              goto LABEL_11;
            v80 = v195[4];
LABEL_226:
            v81 = *v88;
            v82 = 1;
            goto LABEL_227;
          case 0x12u:
            if ( !v195 )
              goto LABEL_11;
            *v45 += v193;
            v80 = v195[3];
            v81 = *v195;
            goto LABEL_187;
          case 0x13u:
            if ( !v195 )
              goto LABEL_11;
            v78 = *(v45 + 2) + v193;
            v79 = *(v45 + 4) + v193;
            *v45 += v193;
            *(v45 + 2) = v78;
            *(v45 + 4) = v79;
            v80 = v195[4];
            v81 = *v195;
LABEL_187:
            v82 = 0;
LABEL_227:
            v80(v81, v82, v45);
            goto LABEL_11;
          case 0x14u:
            v15 = 0;
            *v45 = __FT_DivFix(*v45, *(v45 + 1));
            v45 += 2;
            goto LABEL_11;
          case 0x16u:
            v100 = *(v12 + 2736);
            v101 = *v45 >> 16;
            if ( v100 )
            {
              v102 = __ft_hash_num_lookup(v101, v100);
              v103 = zones;
              if ( !v102 )
                return 160;
              v101 = *v102;
              if ( v101 < 0 )
                return 160;
            }
            else
            {
              v103 = zones;
              if ( v101 < 0 )
                return 160;
            }
            if ( v101 >= *(v211[0] + 2716LL) || &v103[-94] - v211[0] - 16 > 360 )
              return 160;
            v103->cursor = cursor;
            v120 = v211[0];
            v121 = v103 + 1;
            v122 = *(v211[0] + 2720LL);
            cursor = *(v122 + 8LL * v101);
            v103[1].base = cursor;
            v123 = *(v120 + 2728);
            if ( v123 )
            {
              v124 = &cursor[*(v123 + 4LL * v101)];
            }
            else
            {
              cursor += *(v120 + 2712) & ~(*(v120 + 2712) >> 31);
              v103[1].base = cursor;
              v124 = *(v122 + 8LL * v101 + 8);
            }
            v205 = v124;
            v103[1].limit = v124;
            v121->cursor = cursor;
            if ( !cursor )
              return 160;
            *(v120 + 2680) = v121;
            zones = v103 + 1;
LABEL_11:
            v12 = v211[0];
            *(v211[0] + 2264LL) = v45;
            goto LABEL_12;
          case 0x17u:
            if ( v13 < 1 )
            {
              if ( !v14 )
                return 160;
              --v14;
              v45 += 2;
            }
            else
            {
              --v13;
            }
            goto LABEL_11;
          case 0x18u:
            if ( zones <= v12 + 2272 )
              return 160;
            cursor = zones[-1].cursor;
            limit = zones[-1].limit;
            *(v12 + 2680) = --zones;
            v205 = limit;
            goto LABEL_11;
          case 0x19u:
            a = *v45;
            v68 = *(v45 + 1);
            *(v12 + 2792) = 0;
            v197 = v68;
            goto LABEL_11;
        }
    }
  }
}
// AD43E4: the default case was optimized away because w10.4 is in (1..14|16..1A)
