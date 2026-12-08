//
// Group: ps_parser_load_field
// Total functions: 1
//

//----- (0000000000AD2DC8) ----------------------------------------------------
FT_Error __fastcall _ps_parser_load_field(
        PS_Parser parser,
        const T1_Field field,
        void **objects,
        FT_UInt max_objects,
        FT_ULong *pflags)
{
  FT_Byte *limit; // x23
  FT_Byte *start; // x26
  T1_FieldType v10; // w8
  FT_Byte *cursor; // x19
  FT_Byte *v12; // x21
  FT_UInt v13; // w19
  __int64 v14; // x1
  __int64 v15; // x28
  __int32 v16; // w12
  char *v17; // x8
  __int64 i; // x9
  __int64 v19; // x11
  FT_Byte *j; // x10
  FT_Byte v21; // t1
  char *v22; // x24
  FT_MemoryRec_ *memory; // x25
  int v24; // w8
  FT_Byte *v25; // x26
  __int64 v26; // x20
  unsigned int v27; // w27
  __int64 v28; // x20
  FT_Byte *v29; // x1
  FT_Long v30; // x2
  FT_MemoryRec_ *v31; // x24
  FT_Fixed *v32; // x0
  FT_Error v33; // w8
  FT_Fixed *v34; // x26
  unsigned int v35; // w0
  FT_Byte *v36; // x8
  FT_Fixed v37; // x0
  int v38; // w8
  bool v39; // zf
  FT_Byte *v40; // x8
  int v41; // w9
  __int64 v42; // x10
  char v43; // w11
  unsigned int v44; // w12
  __int64 v45; // x12
  __int64 v46; // x9
  FT_Byte *k; // x8
  FT_Byte v48; // t1
  unsigned int v49; // w0
  FT_Byte *v50; // x8
  __int64 v51; // x11
  __int64 v52; // x9
  FT_Byte *m; // x8
  FT_Byte v54; // t1
  _BYTE *v55; // x0
  _BYTE *v56; // x25
  unsigned int v57; // w0
  FT_Byte *v58; // x8
  __int64 v59; // x11
  __int64 v60; // x9
  FT_Byte *n; // x8
  FT_Byte v62; // t1
  unsigned int v63; // w0
  FT_Byte *v64; // x8
  __int64 v65; // x9
  FT_Byte *jj; // x8
  FT_Byte v67; // t1
  __int64 v68; // x24
  FT_Fixed *v69; // x27
  FT_Fixed v70; // x0
  FT_Byte *v71; // x9
  int v72; // w11
  _BOOL4 v73; // w11
  __int64 v74; // x14
  __int64 v75; // x12
  char v76; // w13
  unsigned int v77; // w16
  int v78; // w16
  int size; // w8
  FT_MemoryRec_ *ii; // [xsp+8h] [xbp-108h]
  FT_UInt v82; // [xsp+14h] [xbp-FCh]
  FT_Long new_count; // [xsp+18h] [xbp-F8h]
  __int64 v84; // [xsp+20h] [xbp-F0h]
  __int64 v85; // [xsp+28h] [xbp-E8h]
  __int64 v86; // [xsp+30h] [xbp-E0h]
  T1_FieldRec_ *v87; // [xsp+38h] [xbp-D8h]
  FT_UInt v88; // [xsp+40h] [xbp-D0h]
  T1_TokenType type; // [xsp+44h] [xbp-CCh]
  void **v91; // [xsp+58h] [xbp-B8h]
  __int32 v92; // [xsp+60h] [xbp-B0h]
  T1_TokenRec_ token; // [xsp+68h] [xbp-A8h] BYREF
  FT_Error p_error; // [xsp+84h] [xbp-8Ch] BYREF
  FT_Byte *acur; // [xsp+88h] [xbp-88h] BYREF
  T1_TokenRec token2; // [xsp+90h] [xbp-80h] BYREF
  FT_Fixed v97; // [xsp+A8h] [xbp-68h]
  __int64 v98; // [xsp+B0h] [xbp-60h]

  v98 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  _ps_parser_to_token(parser, &token);
  type = token.type;
  if ( token.type == T1_TokenType_::T1_TOKEN_TYPE_NONE )
    goto Fail;
  start = token.start;
  limit = token.limit;
  acur = token.start;
  v10 = field->type;
  if ( v10 == T1_FieldType_::T1_FIELD_TYPE_BBOX )
  {
    cursor = parser->cursor;
    v12 = parser->limit;
    parser->cursor = token.start + 1;
    parser->limit = limit - 1;
    _ps_parser_to_token(parser, &token2);
    parser->cursor = cursor;
    parser->limit = v12;
    v13 = 1;
    if ( token2.type != T1_TokenType_::T1_TOKEN_TYPE_ARRAY )
    {
      v14 = 0;
      v10 = T1_FieldType_::T1_FIELD_TYPE_BBOX;
      goto LABEL_12;
    }
    v10 = T1_FieldType_::T1_FIELD_TYPE_MM_BBOX;
    if ( !max_objects )
      goto Fail;
  }
  else
  {
    if ( token.type != T1_TokenType_::T1_TOKEN_TYPE_ARRAY )
    {
      v14 = 0;
      v13 = 1;
      goto LABEL_12;
    }
    v13 = max_objects;
    if ( !max_objects )
    {
Fail:
      v33 = 3;
      p_error = 3;
      return v33;
    }
  }
  acur = ++start;
  if ( v13 )
  {
    --limit;
    v14 = 1;
LABEL_12:
    new_count = 4 * max_objects;
    v15 = max_objects;
    v16 = v10 - 1;
    v85 = 3 * max_objects;
    v86 = 2 * max_objects;
    v88 = max_objects;
    v87 = field;
    v91 = objects;
    v92 = v10 - 1;
    while ( 1 )
    {
      v17 = objects[v14];
      for ( i = field->offset; start < limit; ++start )
      {
        v19 = *start;
        if ( v19 > 0x25 )
          break;
        if ( ((1LL << v19) & 0x100003601LL) == 0 )
        {
          if ( v19 != 37 )
            break;
          for ( j = start + 1; ; ++j )
          {
            if ( v19 == 10 || v19 == 13 )
            {
              start = j - 1;
              goto LABEL_16;
            }
            if ( limit == j )
              break;
            v21 = *j;
            LOBYTE(v19) = v21;
          }
          start = limit;
        }
LABEL_16:
        ;
      }
      acur = start;
      v22 = &v17[i];
      switch ( v16 )
      {
        case 0:
          if ( start + 3 < limit && *start == 116 && start[1] == 114 && start[2] == 117 && start[3] == 101 )
          {
            v37 = 1;
            acur = start + 5;
          }
          else if ( start + 4 < limit && *start == 102 && start[1] == 97 && start[2] == 108 && start[3] == 115 )
          {
            v37 = 0;
            if ( start[4] == 101 )
              start += 6;
            acur = start;
          }
          else
          {
            v37 = 0;
            acur = start;
          }
          goto Store_Integer;
        case 1:
          if ( limit <= start )
            goto LABEL_186;
          v38 = *start;
          if ( v38 == 45 || v38 == 43 )
          {
            v39 = v38 == 45;
            v40 = start + 1;
            v41 = v39;
            if ( v40 == limit )
              goto LABEL_186;
            if ( v40 >= limit )
            {
LABEL_147:
              v42 = 0;
              goto LABEL_151;
            }
          }
          else
          {
            v41 = 0;
            v40 = start;
            if ( start >= limit )
              goto LABEL_147;
          }
          v42 = 0;
          v43 = 0;
          while ( 1 )
          {
            v44 = *v40;
            if ( v44 <= 0x20 && ((1LL << v44) & 0x100003601LL) != 0 )
              break;
            if ( v44 < 0 )
              break;
            v45 = ft_char_table[v44 & 0x7F];
            if ( v45 < 0 || v45 > 9 )
              break;
            if ( v42 > 214748364 )
            {
              v43 = 1;
            }
            else if ( v42 == 214748364 && v45 > 7 )
            {
              v43 = 1;
              v42 = 214748364;
            }
            else
            {
              v42 = v45 + 10 * v42;
            }
            if ( limit == ++v40 )
            {
              v40 = limit;
              break;
            }
          }
          if ( v43 )
            v42 = 0x7FFFFFFF;
LABEL_151:
          if ( v41 )
            v42 = -v42;
          if ( v40 == start )
            goto LABEL_186;
          if ( v40 >= limit || *v40 != 35 )
            goto LABEL_185;
          v71 = v40 + 1;
          v37 = 0;
          if ( v40 + 1 < limit && (v42 - 2) <= 0x22 )
          {
            v72 = *v71;
            if ( v72 == 45 || v72 == 43 )
            {
              v40 += 2;
              v73 = v72 == 45;
              if ( v40 == limit )
              {
LABEL_186:
                v37 = 0;
                goto Store_Integer;
              }
            }
            else
            {
              v73 = 0;
              ++v40;
            }
            if ( v40 >= limit )
            {
              v75 = 0;
            }
            else
            {
              v74 = 0x7FFFFFFF / v42;
              v75 = 0;
              v76 = 0;
              while ( 1 )
              {
                v77 = *v40;
                if ( v77 <= 0x20 && ((1LL << v77) & 0x100003601LL) != 0 )
                  break;
                if ( v77 < 0 )
                  break;
                v78 = ft_char_table[v77 & 0x7F];
                if ( v78 < 0 || v42 <= v78 )
                  break;
                if ( v75 > v74 )
                {
                  v76 = 1;
                }
                else if ( v75 == v74 && (0x7FFFFFFF % v42) < v78 )
                {
                  v76 = 1;
                  v75 = 0x7FFFFFFF / v42;
                }
                else
                {
                  v75 = v78 + v75 * v42;
                }
                if ( limit == ++v40 )
                {
                  v40 = limit;
                  break;
                }
              }
              if ( v76 )
                v75 = 0x7FFFFFFF;
            }
            if ( v73 )
              v42 = -v75;
            else
              v42 = v75;
            if ( v40 != v71 )
            {
LABEL_185:
              v37 = v42;
              acur = v40;
              goto Store_Integer;
            }
            goto LABEL_186;
          }
Store_Integer:
          size = field->size;
          if ( size == 4 )
          {
            *v22 = v37;
LABEL_195:
            objects = v91;
            v16 = v92;
LABEL_196:
            if ( !--v13 )
              goto LABEL_199;
          }
          else
          {
            objects = v91;
            if ( size == 2 )
            {
              v16 = v92;
              *v22 = v37;
              if ( !--v13 )
                goto LABEL_199;
            }
            else if ( size == 1 )
            {
              v16 = v92;
              *v22 = v37;
              if ( !--v13 )
                goto LABEL_199;
            }
            else
            {
              v16 = v92;
              *v22 = v37;
              if ( !--v13 )
                goto LABEL_199;
            }
          }
          goto LABEL_197;
        case 2:
          v28 = v14;
          v29 = limit;
          v30 = 0;
          goto LABEL_38;
        case 3:
          v30 = 3;
          v28 = v14;
          v29 = limit;
LABEL_38:
          v37 = _PS_Conv_ToFixed(&acur, v29, v30);
          v14 = v28;
          goto Store_Integer;
        case 4:
        case 5:
          if ( limit <= start )
            goto LABEL_196;
          memory = parser->memory;
          v24 = limit - start;
          if ( type == T1_TokenType_::T1_TOKEN_TYPE_STRING )
          {
            v26 = v14;
            v25 = start + 1;
            v27 = v24 - 2;
          }
          else
          {
            if ( type != T1_TokenType_::T1_TOKEN_TYPE_KEY )
              goto Fail;
            v25 = start + 1;
            v26 = v14;
            v27 = v24 - 1;
          }
          acur = v25;
          if ( *v22 )
          {
            __ft_mem_free(memory, *v22);
            *v22 = 0;
          }
          v55 = __ft_mem_alloc(memory, v27 + 1, &p_error);
          v33 = p_error;
          if ( p_error )
            return v33;
          v56 = v55;
          __memcpy(v55, v25, v27);
          v56[v27] = 0;
          *v22 = v56;
          max_objects = v88;
          field = v87;
LABEL_108:
          v14 = v26;
          goto LABEL_195;
        case 6:
          v26 = v14;
          if ( _ps_tofixedarray(&acur, limit, 4, &token2, 0) < 4 )
            goto Fail;
          *v22 = __FT_RoundFix(token2.start);
          *(v22 + 1) = __FT_RoundFix(token2.limit);
          *(v22 + 2) = __FT_RoundFix(*&token2.type);
          *(v22 + 3) = __FT_RoundFix(v97);
          goto LABEL_108;
        case 7:
          v84 = v14;
          v31 = parser->memory;
          v32 = __ft_mem_realloc(v31, 8, 0, new_count, 0, &p_error);
          v33 = p_error;
          if ( p_error )
            return v33;
          v34 = v32;
          v35 = _ps_tofixedarray(&acur, limit, max_objects, v32, 0);
          if ( (v35 & 0x80000000) != 0 || v35 < max_objects )
            goto LABEL_202;
          v36 = acur;
          if ( limit <= acur )
            goto LABEL_88;
          while ( 2 )
          {
            v46 = *v36;
            if ( v46 > 0x25 )
              break;
            if ( ((1LL << v46) & 0x100003601LL) != 0 )
              goto LABEL_78;
            if ( v46 == 37 )
            {
              for ( k = v36 + 1; ; ++k )
              {
                if ( v46 == 10 || v46 == 13 )
                {
                  v36 = k - 1;
                  goto LABEL_78;
                }
                if ( limit == k )
                  break;
                v48 = *k;
                LOBYTE(v46) = v48;
              }
              v36 = limit;
LABEL_78:
              if ( ++v36 >= limit )
                break;
              continue;
            }
            break;
          }
LABEL_88:
          acur = v36;
          v49 = _ps_tofixedarray(&acur, limit, max_objects, &v34[v15], 0);
          if ( (v49 & 0x80000000) != 0 || v49 < max_objects )
            goto LABEL_202;
          v50 = acur;
          if ( limit <= acur )
          {
            v51 = v86;
          }
          else
          {
            v51 = v86;
            do
            {
              v52 = *v50;
              if ( v52 > 0x25 )
                break;
              if ( ((1LL << v52) & 0x100003601LL) == 0 )
              {
                if ( v52 != 37 )
                  break;
                for ( m = v50 + 1; ; ++m )
                {
                  if ( v52 == 10 || v52 == 13 )
                  {
                    v50 = m - 1;
                    goto LABEL_93;
                  }
                  if ( limit == m )
                    break;
                  v54 = *m;
                  LOBYTE(v52) = v54;
                }
                v50 = limit;
              }
LABEL_93:
              ;
            }
            while ( ++v50 < limit );
          }
          acur = v50;
          v57 = _ps_tofixedarray(&acur, limit, max_objects, &v34[v51], 0);
          if ( (v57 & 0x80000000) != 0 || v57 < max_objects )
            goto LABEL_202;
          v58 = acur;
          if ( limit <= acur )
          {
            v59 = v85;
          }
          else
          {
            v59 = v85;
            do
            {
              v60 = *v58;
              if ( v60 > 0x25 )
                break;
              if ( ((1LL << v60) & 0x100003601LL) == 0 )
              {
                if ( v60 != 37 )
                  break;
                for ( n = v58 + 1; ; ++n )
                {
                  if ( v60 == 10 || v60 == 13 )
                  {
                    v58 = n - 1;
                    goto LABEL_115;
                  }
                  if ( limit == n )
                    break;
                  v62 = *n;
                  LOBYTE(v60) = v62;
                }
                v58 = limit;
              }
LABEL_115:
              ;
            }
            while ( ++v58 < limit );
          }
          acur = v58;
          v63 = _ps_tofixedarray(&acur, limit, max_objects, &v34[v59], 0);
          if ( (v63 & 0x80000000) != 0 || v63 < max_objects )
          {
LABEL_202:
            p_error = 3;
            __ft_mem_free(v31, v34);
            return p_error;
          }
          v64 = acur;
          v82 = v13;
          for ( ii = v31; v64 < limit; ++v64 )
          {
            v65 = *v64;
            if ( v65 > 0x25 )
              break;
            if ( ((1LL << v65) & 0x100003601LL) == 0 )
            {
              if ( v65 != 37 )
                break;
              for ( jj = v64 + 1; ; ++jj )
              {
                if ( v65 == 10 || v65 == 13 )
                {
                  v64 = jj - 1;
                  goto LABEL_131;
                }
                if ( limit == jj )
                  break;
                v67 = *jj;
                LOBYTE(v65) = v67;
              }
              v64 = limit;
            }
LABEL_131:
            ;
          }
          acur = v64;
          if ( max_objects )
          {
            v68 = 0;
            do
            {
              v69 = objects[v68];
              *v69 = __FT_RoundFix(v34[v68]);
              v69[1] = __FT_RoundFix(v34[(v15 + v68)]);
              v69[2] = __FT_RoundFix(v34[(v86 + v68)]);
              v70 = __FT_RoundFix(v34[(v85 + v68++)]);
              v69[3] = v70;
            }
            while ( v15 != v68 );
          }
          __ft_mem_free(ii, v34);
          max_objects = v88;
          field = v87;
          v14 = v84;
          v16 = v92;
          --v13;
          if ( v82 == 1 )
            goto LABEL_199;
LABEL_197:
          start = acur;
          ++v14;
          break;
        default:
          goto Fail;
      }
    }
  }
LABEL_199:
  v33 = 0;
  p_error = 0;
  return v33;
}
