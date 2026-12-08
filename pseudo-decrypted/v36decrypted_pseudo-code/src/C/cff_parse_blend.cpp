//
// Group: cff_parse_blend
// Total functions: 1
//

//----- (0000000000A9A854) ----------------------------------------------------
FT_Error __fastcall _cff_parse_blend(CFF_Parser parser)
{
  void *object; // x8
  __int64 v2; // x24
  FT_UInt v3; // w20
  __int64 v4; // x21
  FT_Fixed *v5; // x22
  FT_Error result; // w0
  unsigned __int8 *v8; // x0
  unsigned int v9; // w8
  FT_Fixed v10; // x20
  FT_Byte *limit; // x9
  unsigned __int8 *v12; // x10
  FT_MemoryRec_ *v13; // x0
  unsigned int v14; // w21
  unsigned __int64 v15; // x22
  FT_Long v16; // x2
  int v17; // w25
  unsigned int v18; // w8
  char *v19; // x0
  char *v20; // x8
  __int64 v21; // x9
  int v22; // w10
  int v23; // w22
  int v24; // w9
  __int64 v25; // x25
  __int64 v26; // x26
  int v27; // w8
  _BYTE *v28; // x8
  _DWORD *v29; // x8
  __int64 v30; // x28
  __int64 v31; // x20
  FT_Byte *v32; // x0
  unsigned int v33; // w8
  FT_Fixed v34; // x8
  FT_Byte *v35; // x9
  FT_Byte *v36; // x10
  int v37; // w21
  __int64 v38; // x26
  __int64 v39; // x22
  unsigned __int64 v40; // x8
  FT_Long v41; // x20
  FT_Byte *v42; // x0
  __int64 v43; // x8
  FT_Byte *v44; // x9
  FT_Byte *v45; // x10
  int v46; // [xsp+Ch] [xbp-74h]
  __int64 v47; // [xsp+10h] [xbp-70h]
  int v48; // [xsp+1Ch] [xbp-64h]
  int v49; // [xsp+20h] [xbp-60h]
  FT_Error p_error; // [xsp+24h] [xbp-5Ch] BYREF
  __int64 v51; // [xsp+28h] [xbp-58h]

  v51 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  object = parser->object;
  if ( !object )
    return 3;
  v2 = *(object + 90);
  if ( !v2 )
    return 3;
  v3 = *(object + 178);
  v4 = *(v2 + 1104);
  v5 = *(v2 + 1112);
  if ( *(v2 + 1056) && *(v2 + 1072) == __PAIR64__(v4, v3) && (!v4 || !__memcmp(*(v2 + 1112), *(v2 + 1080), 8 * v4))
    || (result = _cff_blend_build_vector((v2 + 1056), v3, v4, v5)) == 0 )
  {
    v8 = *(parser->top - 1);
    v9 = *v8;
    if ( v9 == 255 )
    {
      LODWORD(v10) = (*(v8 + 1) + 0x8000) >> 16;
    }
    else
    {
      if ( v9 != 30 )
      {
        limit = parser->limit;
        if ( v9 == 29 )
        {
          if ( v8 + 5 <= limit )
          {
            LODWORD(v10) = _byteswap_ulong(*(v8 + 1));
            goto LABEL_25;
          }
        }
        else if ( v9 == 28 )
        {
          if ( v8 + 3 <= limit )
          {
            LODWORD(v10) = (v8[1] << 8) | v8[2];
            goto LABEL_25;
          }
        }
        else
        {
          if ( v9 <= 0xF6 )
          {
            LODWORD(v10) = v9 - 139;
            goto LABEL_25;
          }
          v12 = v8 + 2;
          if ( v9 > 0xFA )
          {
            if ( v12 <= limit )
            {
              LODWORD(v10) = 64148 - (v8[1] | (*v8 << 8));
              goto LABEL_25;
            }
          }
          else if ( v12 <= limit )
          {
            LODWORD(v10) = (v8[1] | (*v8 << 8)) - 63124;
            goto LABEL_25;
          }
        }
        LODWORD(v10) = 0;
        goto LABEL_25;
      }
      v10 = _cff_parse_real(v8, parser->limit, 0, 0) >> 16;
    }
LABEL_25:
    if ( parser->stackSize < v10 )
      return 3;
    v13 = *(*(v2 + 1064) + 16LL);
    p_error = 0;
    v14 = *(v2 + 1088) * v10;
    v15 = (parser->top - parser->stack - 8) >> 3;
    if ( v14 > v15 )
    {
      result = 161;
      p_error = 161;
LABEL_79:
      *(v2 + 1057) = 1;
      return result;
    }
    v16 = *(v2 + 1140);
    v17 = 5 * v10;
    v18 = *(v2 + 1136) + 5 * v10;
    if ( v18 > v16 )
    {
      v19 = __ft_mem_realloc(v13, 1, v16, (v16 + v17), *(v2 + 1120), &p_error);
      *(v2 + 1120) = v19;
      v20 = v19;
      result = p_error;
      if ( p_error )
        goto LABEL_79;
      v21 = *(v2 + 1136);
      v22 = *(v2 + 1140) + v17;
      *(v2 + 1128) = &v20[v21];
      v18 = v21 + v17;
      *(v2 + 1140) = v22;
    }
    v23 = v15 - v14;
    v24 = v23 + v10;
    *(v2 + 1136) = v18;
    if ( !v10 )
    {
      result = 0;
      goto LABEL_78;
    }
    v25 = 0;
    v26 = v10;
    v46 = v23 + v10;
    v48 = v23;
    v49 = v23 + v10;
    v47 = v10;
    while ( 1 )
    {
      v30 = (v23 + v25);
      v31 = *(v2 + 1096);
      v32 = parser->stack[v30];
      v33 = *v32;
      if ( v33 == 255 )
      {
        LODWORD(v34) = (*(v32 + 1) + 0x8000) >> 16;
      }
      else if ( v33 == 30 )
      {
        v34 = _cff_parse_real(v32, parser->limit, 0, 0) >> 16;
      }
      else
      {
        v35 = parser->limit;
        if ( v33 == 29 )
        {
          if ( v32 + 5 > v35 )
            goto LABEL_53;
          LODWORD(v34) = v32[4] | (v32[3] << 8);
        }
        else if ( v33 == 28 )
        {
          if ( v32 + 3 > v35 )
            goto LABEL_53;
          LODWORD(v34) = (v32[1] << 8) | v32[2];
        }
        else if ( v33 > 0xF6 )
        {
          v36 = v32 + 2;
          if ( v33 > 0xFA )
          {
            if ( v36 <= v35 )
            {
              LODWORD(v34) = 64148 - (v32[1] | (*v32 << 8));
              goto LABEL_54;
            }
LABEL_53:
            LODWORD(v34) = 0;
            goto LABEL_54;
          }
          if ( v36 > v35 )
            goto LABEL_53;
          LODWORD(v34) = (v32[1] | (*v32 << 8)) - 63124;
        }
        else
        {
          LODWORD(v34) = v33 - 139;
        }
      }
LABEL_54:
      v37 = v34 << 16;
      if ( *(v2 + 1088) >= 2u )
      {
        v38 = 0;
        v39 = v31 + 4;
        while ( 1 )
        {
          v41 = *(v39 + 4 * v38);
          v42 = parser->stack[(v49 + v38)];
          v43 = *v42;
          if ( v43 == 255 )
          {
            v40 = (*(v42 + 1) + 0x8000) >> 16;
          }
          else if ( v43 == 30 )
          {
            v40 = _cff_parse_real(v42, parser->limit, 0, 0) >> 16;
          }
          else
          {
            v44 = parser->limit;
            if ( v43 == 29 )
            {
              if ( v42 + 5 <= v44 )
              {
                v40 = (v42[1] << 24) | (v42[2] << 16) | (v42[3] << 8) | v42[4];
                goto LABEL_57;
              }
LABEL_66:
              v40 = 0;
              goto LABEL_57;
            }
            if ( v43 != 28 )
            {
              if ( v43 <= 0xF6 )
              {
                v40 = v43 - 139;
                goto LABEL_57;
              }
              v45 = v42 + 2;
              if ( v43 > 0xFA )
              {
                if ( v45 <= v44 )
                {
                  v40 = 64148 - (v42[1] | (*v42 << 8));
                  goto LABEL_57;
                }
              }
              else if ( v45 <= v44 )
              {
                v40 = (v42[1] | (*v42 << 8)) - 63124;
                goto LABEL_57;
              }
              goto LABEL_66;
            }
            if ( v42 + 3 > v44 )
              goto LABEL_66;
            v40 = (v42[1] << 8) | v42[2];
          }
LABEL_57:
          ++v38;
          v37 += __FT_MulFix(v41, v40 << 16);
          if ( (v38 + 1) >= *(v2 + 1088) )
          {
            v23 = v48;
            v27 = v49 + v38;
            v26 = v47;
            v49 = v27;
            break;
          }
        }
      }
      ++v25;
      parser->stack[v30] = *(v2 + 1128);
      v28 = *(v2 + 1128);
      *(v2 + 1128) = v28 + 1;
      *v28 = -1;
      v29 = *(v2 + 1128);
      *v29 = v37;
      *(v2 + 1128) = v29 + 1;
      if ( v25 == v26 )
      {
        result = p_error;
        v24 = v46;
LABEL_78:
        parser->top = &parser->stack[v24];
        goto LABEL_79;
      }
    }
  }
  return result;
}
