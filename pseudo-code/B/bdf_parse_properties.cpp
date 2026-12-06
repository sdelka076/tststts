//
// Group: bdf_parse_properties
// Total functions: 1
//

//----- (0000000000ACE8D4) ----------------------------------------------------
FT_Error __fastcall __bdf_parse_properties(
        char *line,
        unsigned __int64 linelen,
        unsigned __int64 lineno,
        void *call_data,
        void *client_data)
{
  unsigned __int64 v9; // x1
  const char *v10; // x2
  unsigned __int64 v11; // x3
  __int64 v12; // x26
  char ***v13; // x21
  char *v14; // x24
  int v15; // w25
  size_t *v16; // x0
  size_t v17; // x8
  const bdf_property_t *v18; // x8
  unsigned int v19; // w8
  __int64 v20; // x20
  size_t *v21; // x0
  __int64 v22; // x20
  size_t *v23; // x0
  unsigned __int64 v24; // x3
  FT_Error result; // w0
  unsigned __int64 v26; // x3
  unsigned int v27; // w8
  char *v28; // x8
  int v29; // w9
  char *v30; // x2
  char *v31; // x9
  int v32; // w10
  int v33; // t1
  unsigned int v34; // w8
  bdf_font_t *v35; // x0
  char *v36; // x1
  __int64 v37; // x10
  unsigned __int64 v38; // x8
  __int64 v39; // x9
  __int64 v40; // x10
  __int64 v41; // x11
  __int64 v42; // x10
  unsigned __int64 v43; // x9
  char *v44; // x13
  char v45; // w12
  unsigned __int8 *v46; // x8
  int v47; // t1
  char dest[128]; // [xsp+8h] [xbp-C8h] BYREF
  __int64 v49; // [xsp+88h] [xbp-48h]

  v49 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( __strncmp(line, "ENDPROPERTIES", 0xDu) || (v19 = line[13], v19 > 0x20) || ((1LL << v19) & 0x100002601LL) == 0 )
  {
    if ( !__strncmp(line, "_XFREE86_GLYPH_RANGES", 0x15u) )
    {
      v27 = line[21];
      if ( v27 <= 0x20 && ((1LL << v27) & 0x100002601LL) != 0 )
        return 0;
    }
    if ( !__strncmp(line, "COMMENT", 7u) )
    {
      v30 = line + 7;
      v34 = line[7];
      if ( v34 <= 0x20 )
      {
        if ( ((1LL << v34) & 0x100002600LL) != 0 )
        {
          v30 = line + 8;
          line[7] = 0;
LABEL_56:
          v35 = *(client_data + 7);
          v36 = line;
          return __bdf_add_property(v35, v36, v30, v11);
        }
        if ( !line[7] )
          goto LABEL_56;
      }
    }
    v12 = *(client_data + 7);
    v13 = (client_data + 278600);
    v14 = line;
    v15 = *line;
    if ( *line )
    {
      while ( v15 != 9 && v15 != 32 )
      {
        v15 = *++v14;
        if ( !*v14 )
          goto LABEL_8;
      }
      *v14 = 0;
      if ( !line )
        goto LABEL_34;
    }
    else
    {
LABEL_8:
      v15 = -1;
      if ( !line )
        goto LABEL_34;
    }
    if ( *line )
    {
      v16 = __ft_hash_str_lookup(line, (v12 + 557328));
      if ( v16 )
      {
        v17 = *v16;
        if ( *v16 < 0x53 )
        {
          v18 = &bdf_properties[v17];
          if ( v15 == -1 )
            goto LABEL_36;
        }
        else
        {
          v18 = (*(v12 + 557312) + 24 * v17 - 1992);
          if ( v15 == -1 )
            goto LABEL_36;
        }
        goto LABEL_35;
      }
    }
LABEL_34:
    v18 = 0;
    if ( v15 == -1 )
    {
LABEL_36:
      if ( !v18 || v18->format == 1 )
      {
        v28 = &line[linelen];
        if ( *v14 )
          *v14++ = 0;
        while ( 1 )
        {
          v29 = *v14;
          if ( v29 != 32 && v29 != 9 )
            break;
          ++v14;
        }
        if ( v29 == 34 )
          v30 = v14 + 1;
        else
          v30 = v14;
        if ( v28 > v30 )
        {
          v31 = &line[linelen];
          while ( 1 )
          {
            v33 = *--v31;
            v32 = v33;
            if ( v33 != 9 && v32 != 32 )
              break;
            *(v28 - 1) = 0;
            v28 = v31;
            if ( v31 <= v30 )
              goto LABEL_56;
          }
          if ( v32 == 34 )
            *(v28 - 1) = 0;
        }
        goto LABEL_56;
      }
      result = __bdf_list_split((client_data + 278600), " +", line, linelen);
      if ( result )
        return result;
      v37 = *(client_data + 34827);
      v36 = **v13;
      if ( v37 )
      {
        v38 = v37 - 1;
        if ( v37 == 1 )
        {
          v30 = 0;
          *(client_data + 34827) = 0;
LABEL_83:
          v35 = *(client_data + 7);
          return __bdf_add_property(v35, v36, v30, v11);
        }
        **v13 = (*v13)[1];
        if ( v37 != 2 )
        {
          v39 = 0;
          v40 = v37 - 2;
          do
          {
            v41 = &(*v13)[v39++];
            *(v41 + 8) = *(v41 + 16);
          }
          while ( v40 != v39 );
        }
        *(client_data + 34827) = v38;
        if ( v38 )
        {
          v42 = 0;
          v43 = 0;
          v30 = **v13;
          v44 = v30;
          v45 = *v30;
          if ( *v30 )
            goto LABEL_74;
          while ( 1 )
          {
            if ( ++v43 < v38 )
            {
              v30[v42] = 32;
              v38 = *(client_data + 34827);
              ++v42;
            }
            if ( v43 >= v38 )
              break;
            v44 = (*v13)[v43];
            v45 = *v44;
            if ( *v44 )
            {
LABEL_74:
              v46 = (v44 + 1);
              do
              {
                v30[v42] = v45;
                v47 = *v46++;
                v45 = v47;
                ++v42;
              }
              while ( v47 );
              v38 = *(client_data + 34827);
            }
          }
          if ( v30 == empty )
            v30 = empty;
          else
            v30[v42] = 0;
          goto LABEL_83;
        }
      }
      v30 = 0;
      goto LABEL_83;
    }
LABEL_35:
    *v14 = v15;
    goto LABEL_36;
  }
  v20 = *(client_data + 7);
  if ( v20 && *(v20 + 128) && (v21 = __ft_hash_str_lookup("FONT_ASCENT", *(v20 + 232))) != 0 && *(v20 + 144) + 24 * *v21 )
  {
    v22 = *(client_data + 7);
    if ( !v22 )
      goto LABEL_27;
  }
  else
  {
    *(*(client_data + 7) + 64LL) = *(*(client_data + 7) + 16LL);
    __ZL7sprintfPcU17pass_object_size1PKcz_0(dest, v9, v10);
    result = __bdf_add_property(*(client_data + 7), "FONT_ASCENT", dest, v24);
    if ( result )
      return result;
    v22 = *(client_data + 7);
    *(v22 + 557296) = 1;
    if ( !v22 )
      goto LABEL_27;
  }
  if ( *(v22 + 128) )
  {
    v23 = __ft_hash_str_lookup("FONT_DESCENT", *(v22 + 232));
    if ( v23 )
    {
      if ( *(v22 + 144) + 24 * *v23 )
        goto LABEL_29;
    }
  }
LABEL_27:
  *(*(client_data + 7) + 72LL) = *(*(client_data + 7) + 18LL);
  __ZL7sprintfPcU17pass_object_size1PKcz_0(dest, v9, v10);
  result = __bdf_add_property(*(client_data + 7), "FONT_DESCENT", dest, v26);
  if ( !result )
  {
    *(*(client_data + 7) + 557296LL) = 1;
LABEL_29:
    *client_data &= 0xFFFFFFEFuLL;
    *call_data = __bdf_parse_glyphs;
    return 0;
  }
  return result;
}
// ACEA8C: variable 'v9' is possibly undefined
// ACEA8C: variable 'v10' is possibly undefined
// ACEAA0: variable 'v24' is possibly undefined
// ACEAE8: variable 'v26' is possibly undefined
// ACEC2C: variable 'v11' is possibly undefined
