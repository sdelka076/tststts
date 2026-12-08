//
// Group: af_property_set
// Total functions: 1
//

//----- (0000000000AE6C88) ----------------------------------------------------
FT_Error __fastcall _af_property_set(
        FT_Module ft_module,
        const char *property_name,
        const void *value,
        FT_Bool value_is_string)
{
  __int64 v8; // x0
  const AF_StyleClassRec *v9; // x11
  __int64 v10; // x8
  int v11; // w20
  char *v12; // x21
  char *v13; // x21
  char *v14; // x21
  char *v15; // x21
  char *v16; // x21
  char *v17; // x21
  char *v18; // x21
  FT_FaceRec_ *v19; // x20
  AF_FaceGlobals data; // x8
  char v21; // w8
  int v22; // w9
  int v23; // w8
  int v24; // w14
  int v25; // w13
  int v26; // w10
  int v27; // w11
  int v28; // w12
  char v29; // w8
  char *v31; // [xsp+0h] [xbp-60h] BYREF
  AF_FaceGlobals aglobals; // [xsp+8h] [xbp-58h] BYREF
  int v33; // [xsp+10h] [xbp-50h]
  int v34; // [xsp+14h] [xbp-4Ch]
  int v35; // [xsp+18h] [xbp-48h]
  int v36; // [xsp+1Ch] [xbp-44h]
  int v37; // [xsp+20h] [xbp-40h]
  int v38; // [xsp+24h] [xbp-3Ch]
  __int64 v39; // [xsp+28h] [xbp-38h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !__strcmp(property_name, "fallback-script") )
  {
    if ( value_is_string )
      goto LABEL_17;
    v9 = &af_arab_dflt_style_class;
    v10 = 0;
    while ( v9->script != *value || v9->coverage != AF_Coverage_::AF_COVERAGE_DEFAULT )
    {
      v9 = af_style_classes[++v10];
      if ( v10 == 60 )
        goto LABEL_17;
    }
    LODWORD(ft_module[1].clazz) = v10;
    LODWORD(v8) = 0;
    return v8;
  }
  if ( !__strcmp(property_name, "default-script") )
  {
    if ( !value_is_string )
    {
      HIDWORD(ft_module[1].clazz) = *value;
      LODWORD(v8) = 0;
      return v8;
    }
LABEL_17:
    LODWORD(v8) = 6;
    return v8;
  }
  if ( !__strcmp(property_name, "increase-x-height") )
  {
    if ( value_is_string )
      goto LABEL_17;
    v19 = *value;
    if ( *value )
    {
      data = v19->autohint.data;
      aglobals = data;
      if ( !data )
      {
        LODWORD(v8) = _af_face_globals_new(v19, &aglobals, ft_module);
        if ( v8 )
          return v8;
        data = aglobals;
        v19->autohint.data = aglobals;
        v19->autohint.finalizer = _af_face_globals_free;
      }
      data->increase_x_height = *(value + 2);
      LODWORD(v8) = 0;
    }
    else
    {
      LODWORD(v8) = 35;
    }
    return v8;
  }
  if ( !__strcmp(property_name, "warping") )
  {
    if ( value_is_string )
    {
      v8 = __strtol(value, 0, 10);
      if ( v8 != 1 )
      {
        if ( !v8 )
        {
          LOBYTE(ft_module[1].library) = 0;
          return v8;
        }
        goto LABEL_17;
      }
      v21 = 1;
    }
    else
    {
      v21 = *value;
    }
    LOBYTE(ft_module[1].library) = v21;
    LODWORD(v8) = 0;
    return v8;
  }
  if ( __strcmp(property_name, "darkening-parameters") )
  {
    if ( __strcmp(property_name, "no-stem-darkening") )
    {
      LODWORD(v8) = 12;
      return v8;
    }
    if ( value_is_string )
    {
      v8 = __strtol(value, 0, 10);
      if ( v8 != 1 )
      {
        if ( !v8 )
        {
          BYTE1(ft_module[1].library) = 0;
          return v8;
        }
        goto LABEL_17;
      }
      LODWORD(v8) = 0;
      v29 = 1;
    }
    else
    {
      v29 = *value;
      LODWORD(v8) = 0;
    }
    BYTE1(ft_module[1].library) = v29;
    return v8;
  }
  if ( value_is_string )
  {
    v11 = __strtol(value, &v31, 10);
    LODWORD(aglobals) = v11;
    if ( v31 == value )
      goto LABEL_17;
    if ( *v31 != 44 )
      goto LABEL_17;
    v12 = v31 + 1;
    HIDWORD(aglobals) = __strtol(v31 + 1, &v31, 10);
    if ( v12 == v31 )
      goto LABEL_17;
    if ( *v31 != 44 )
      goto LABEL_17;
    v13 = v31 + 1;
    v33 = __strtol(v31 + 1, &v31, 10);
    if ( v13 == v31 )
      goto LABEL_17;
    if ( *v31 != 44 )
      goto LABEL_17;
    v14 = v31 + 1;
    v34 = __strtol(v31 + 1, &v31, 10);
    if ( v14 == v31 )
      goto LABEL_17;
    if ( *v31 != 44 )
      goto LABEL_17;
    v15 = v31 + 1;
    v35 = __strtol(v31 + 1, &v31, 10);
    if ( v15 == v31 )
      goto LABEL_17;
    if ( *v31 != 44 )
      goto LABEL_17;
    v16 = v31 + 1;
    v36 = __strtol(v31 + 1, &v31, 10);
    if ( v16 == v31 )
      goto LABEL_17;
    if ( *v31 != 44 )
      goto LABEL_17;
    v17 = v31 + 1;
    v37 = __strtol(v31 + 1, &v31, 10);
    if ( v17 == v31 )
      goto LABEL_17;
    if ( *v31 != 44 )
      goto LABEL_17;
    v18 = v31 + 1;
    v38 = __strtol(v31 + 1, &v31, 10);
    if ( (*v31 | 0x20) != 0x20 || v18 == v31 )
      goto LABEL_17;
    value = &aglobals;
  }
  else
  {
    v11 = *value;
  }
  v22 = *(value + 2);
  v23 = *(value + 4);
  LODWORD(v8) = 6;
  if ( v22 <= v23 && v11 <= v22 )
  {
    v24 = *(value + 1);
    v25 = *(value + 3);
    v26 = *(value + 5);
    v27 = *(value + 6);
    v28 = *(value + 7);
    if ( ((v24 | v11 | v22 | v25 | v23 | v26 | v27 | v28) & 0x80000000) == 0 )
    {
      LODWORD(v8) = 6;
      if ( v28 <= 500 && v26 <= 500 && v25 <= 500 && v24 <= 500 && v23 <= v27 )
      {
        HIDWORD(ft_module[1].library) = v11;
        LODWORD(ft_module[1].memory) = v24;
        HIDWORD(ft_module[1].memory) = v22;
        LODWORD(ft_module[2].clazz) = v25;
        HIDWORD(ft_module[2].clazz) = v23;
        LODWORD(ft_module[2].library) = v26;
        HIDWORD(ft_module[2].library) = v27;
        LODWORD(ft_module[2].memory) = v28;
        LODWORD(v8) = 0;
      }
    }
  }
  return v8;
}
