//
// Group: bdf_add_property
// Total functions: 1
//

//----- (0000000000ACEE3C) ----------------------------------------------------
__int64 __fastcall __bdf_add_property(bdf_font_t *font, char *name, char *value, unsigned __int64 lineno)
{
  FT_Memory *p_memory; // x28
  FT_MemoryRec_ *memory; // x21
  size_t *v9; // x0
  bdf_property_t *props; // x8
  size_t v11; // x9
  int format; // w10
  bdf_property_t *v13; // x19
  FT_Pointer *p_atom; // x19
  char *atom; // t1
  size_t *v16; // x24
  FT_MemoryRec_ *v17; // x24
  FT_Long props_used; // x2
  bdf_property_t *v19; // x4
  FT_Long v20; // x3
  FT_MemoryRec_ *v21; // x0
  unsigned __int64 v22; // x11
  __int64 v23; // x10
  unsigned int v24; // t1
  __int64 v25; // x13
  char *v26; // x15
  __int64 v27; // x0
  unsigned int v28; // t1
  unsigned __int64 v29; // x12
  char *v30; // x14
  __int64 v31; // x17
  unsigned int v32; // t1
  bdf_property_t *v33; // x0
  bdf_property_t *v34; // x8
  size_t v35; // x8
  const bdf_property_t *v36; // x8
  unsigned __int64 v37; // x23
  bdf_property_t *v38; // x24
  bdf_property_t *v39; // x25
  int v40; // w8
  bdf_property_t *v41; // x26
  FT_Pointer *v42; // x26
  unsigned __int64 v43; // x10
  __int64 v44; // x8
  char *v45; // x12
  __int64 v46; // x15
  unsigned int v47; // t1
  unsigned __int64 v48; // x9
  unsigned int v49; // t1
  __int64 v50; // x11
  char *v51; // x13
  __int64 v52; // x16
  unsigned int v53; // t1
  FT_MemoryRec_ *v54; // x0
  FT_MemoryRec_ *v55; // x25
  unsigned int v56; // w0
  char *v57; // x26
  FT_Pointer v58; // x0
  void *v59; // x8
  unsigned int v60; // w8
  unsigned int v61; // w8
  char *v62; // x8
  unsigned int v63; // w8
  int v64; // w8
  unsigned int v65; // w8
  unsigned int v66; // w8
  unsigned int v67; // w8
  size_t v69; // [xsp+0h] [xbp-70h]
  FT_Memory v70; // [xsp+8h] [xbp-68h]
  FT_Error p_error; // [xsp+10h] [xbp-60h] BYREF
  FT_Error v72; // [xsp+14h] [xbp-5Ch] BYREF
  __int64 v73; // [xsp+18h] [xbp-58h]

  p_memory = &font->memory;
  v73 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = font->memory;
  p_error = 0;
  v9 = __ft_hash_str_lookup(name, font->internal);
  if ( v9 )
  {
    props = font->props;
    v11 = *v9;
    format = props[*v9].format;
    if ( format == 3 )
    {
      if ( value )
      {
        v29 = *value;
        if ( *value )
        {
          if ( ((1 << (v29 & 7)) & ddigits[v29 >> 3]) != 0 )
          {
            v23 = 0;
            v30 = value + 1;
            do
            {
              v31 = v29;
              v32 = *v30++;
              LOBYTE(v29) = v32;
              v23 = a2i[v31] + 10 * v23;
            }
            while ( ((1 << (v32 & 7)) & ddigits[v32 >> 3]) != 0 );
            goto LABEL_65;
          }
        }
      }
    }
    else
    {
      if ( format != 2 )
      {
        if ( format == 1 )
        {
          v13 = &props[v11];
          atom = v13->value.atom;
          p_atom = &v13->value.atom;
          __ft_mem_free(memory, atom);
          *p_atom = 0;
          if ( value )
          {
            if ( *value )
              *p_atom = __ft_mem_strdup(memory, value, &p_error);
          }
        }
        return p_error;
      }
      if ( value )
      {
        v22 = *value;
        v23 = 0;
        if ( *value )
        {
          if ( v22 == 45 )
          {
            v24 = *++value;
            v22 = v24;
            v23 = 1;
          }
          if ( ((1 << (v22 & 7)) & ddigits[v22 >> 3]) != 0 )
          {
            v25 = 0;
            v26 = value + 1;
            do
            {
              v27 = v22;
              v28 = *v26++;
              LOBYTE(v22) = v28;
              v25 = a2i[v27] + 10 * v25;
            }
            while ( ((1 << (v28 & 7)) & ddigits[v28 >> 3]) != 0 );
          }
          else
          {
            v25 = 0;
          }
          if ( v23 )
            v23 = -v25;
          else
            v23 = v25;
        }
        goto LABEL_65;
      }
    }
    v23 = 0;
LABEL_65:
    props[v11].value.l = v23;
    return p_error;
  }
  v16 = __ft_hash_str_lookup(name, &font->proptbl);
  if ( !v16 )
  {
    v17 = *p_memory;
    v72 = 0;
    if ( !__ft_hash_str_lookup(name, &font->proptbl) )
    {
      v54 = __ft_mem_realloc(v17, 24, p_memory[2], &p_memory[2]->user + 1, p_memory[1], &v72);
      p_memory[1] = v54;
      v55 = v54;
      v56 = v72;
      if ( v72 )
        return v56;
      v57 = v55 + 24 * p_memory[2];
      v70 = p_memory[2];
      *v57 = 0;
      *(v57 + 1) = 0;
      *(v57 + 2) = 0;
      v69 = __strlen(name) + 1;
      v58 = __ft_mem_realloc(v17, 1, 0, v69, 0, &v72);
      *v57 = v58;
      v59 = v58;
      v56 = v72;
      if ( v72 )
        return v56;
      __memcpy(v59, name, v69);
      *(&v55->alloc + 3 * v70) = 1;
      v56 = __ft_hash_str_insert(*v57, &p_memory[2][2].free + 3, &font->proptbl, v17);
      if ( (v72 = v56) != 0 )
        return v56;
      p_memory[2] = (p_memory[2] + 1);
    }
    p_error = 0;
    v16 = __ft_hash_str_lookup(name, &font->proptbl);
  }
  props_used = font->props_used;
  if ( props_used == font->props_size )
  {
    if ( props_used )
    {
      v19 = font->props;
      v20 = props_used + 1;
      v21 = memory;
    }
    else
    {
      v20 = 1;
      v21 = memory;
      v19 = 0;
    }
    v33 = __ft_mem_realloc(v21, 24, props_used, v20, v19, &p_error);
    font->props = v33;
    if ( p_error )
      return p_error;
    v34 = &v33[font->props_size];
    v34->name = 0;
    *&v34->format = 0;
    v34->value.l = 0;
    ++font->props_size;
  }
  v35 = *v16;
  if ( *v16 < 0x53 )
    v36 = &bdf_properties[v35];
  else
    v36 = (&p_memory[1][-62] + 24 * v35 - 8);
  v37 = font->props_used;
  v38 = font->props;
  v39 = &v38[v37];
  v39->name = v36->name;
  *&v39->format = *&v36->format;
  v40 = v36->format;
  if ( v40 == 3 )
  {
    if ( value )
    {
      v43 = *value;
      if ( *value )
      {
        if ( ((1 << (v43 & 7)) & ddigits[v43 >> 3]) != 0 )
        {
          v44 = 0;
          v45 = value + 1;
          do
          {
            v46 = v43;
            v47 = *v45++;
            LOBYTE(v43) = v47;
            v44 = a2i[v46] + 10 * v44;
          }
          while ( ((1 << (v47 & 7)) & ddigits[v47 >> 3]) != 0 );
          goto LABEL_70;
        }
      }
    }
  }
  else
  {
    if ( v40 != 2 )
    {
      if ( v40 == 1 )
      {
        v41 = &v38[v37];
        v41->value.l = 0;
        v42 = &v41->value.atom;
        if ( value )
        {
          if ( *value )
          {
            *v42 = __ft_mem_strdup(memory, value, &p_error);
            if ( p_error )
              return p_error;
          }
        }
      }
      goto LABEL_71;
    }
    if ( value )
    {
      v48 = *value;
      v44 = 0;
      if ( *value )
      {
        if ( v48 == 45 )
        {
          v49 = *++value;
          v48 = v49;
          v44 = 1;
        }
        if ( ((1 << (v48 & 7)) & ddigits[v48 >> 3]) != 0 )
        {
          v50 = 0;
          v51 = value + 1;
          do
          {
            v52 = v48;
            v53 = *v51++;
            LOBYTE(v48) = v53;
            v50 = a2i[v52] + 10 * v50;
          }
          while ( ((1 << (v53 & 7)) & ddigits[v53 >> 3]) != 0 );
        }
        else
        {
          v50 = 0;
        }
        if ( v44 )
          v44 = -v50;
        else
          v44 = v50;
      }
      goto LABEL_70;
    }
  }
  v44 = 0;
LABEL_70:
  v38[v37].value.l = v44;
LABEL_71:
  if ( !__strncmp(name, "COMMENT", 7u) && (v60 = name[7], v60 <= 0x20) && ((1LL << v60) & 0x100002601LL) != 0
    || (p_error = __ft_hash_str_insert(v39->name, font->props_used, font->internal, memory)) == 0 )
  {
    ++font->props_used;
    if ( !__strncmp(name, "DEFAULT_CHAR", 0xCu) )
    {
      v65 = name[12];
      if ( v65 <= 0x20 && ((1LL << v65) & 0x100002601LL) != 0 )
      {
        font->default_char = v38[v37].value.l;
        return p_error;
      }
    }
    if ( !__strncmp(name, "FONT_ASCENT", 0xBu) )
    {
      v66 = name[11];
      if ( v66 <= 0x20 && ((1LL << v66) & 0x100002601LL) != 0 )
      {
        font->font_ascent = v38[v37].value.l;
        return p_error;
      }
    }
    if ( !__strncmp(name, "FONT_DESCENT", 0xCu) )
    {
      v67 = name[12];
      if ( v67 <= 0x20 && ((1LL << v67) & 0x100002601LL) != 0 )
      {
        font->font_descent = v38[v37].value.l;
        return p_error;
      }
    }
    if ( !__strncmp(name, "SPACING", 7u) )
    {
      v61 = name[7];
      if ( v61 <= 0x20 && ((1LL << v61) & 0x100002601LL) != 0 )
      {
        v62 = v38[v37].value.atom;
        if ( !v62 )
          return 3;
        v63 = *v62 - 67;
        if ( v63 <= 0x2D )
        {
          if ( ((1LL << v63) & 0x100000001LL) != 0 )
          {
            v64 = 32;
          }
          else if ( ((1LL << v63) & 0x40000000400LL) != 0 )
          {
            v64 = 16;
          }
          else
          {
            if ( ((1LL << v63) & 0x200000002000LL) == 0 )
              return p_error;
            v64 = 8;
          }
          font->spacing = v64;
        }
      }
    }
  }
  return p_error;
}
