//
// Group: af_property_get
// Total functions: 1
//

//----- (0000000000AE7100) ----------------------------------------------------
FT_Error __fastcall _af_property_get(FT_Module ft_module, const char *property_name, void *value)
{
  int clazz_high; // w23
  __int64 clazz_low; // x24
  char library; // w22
  FT_Error result; // w0
  FT_FaceRec_ *v10; // x21
  AF_FaceGlobals data; // x8
  FT_FaceRec_ *v12; // x21
  AF_FaceGlobals v13; // x8
  AF_FaceGlobals aglobals; // [xsp+8h] [xbp-38h] BYREF

  clazz_low = LODWORD(ft_module[1].clazz);
  clazz_high = HIDWORD(ft_module[1].clazz);
  library = ft_module[1].library;
  if ( !__strcmp(property_name, "glyph-to-script-map") )
  {
    v10 = *value;
    if ( *value )
    {
      data = v10->autohint.data;
      aglobals = data;
      if ( !data )
      {
        result = _af_face_globals_new(v10, &aglobals, ft_module);
        if ( result )
          return result;
        data = aglobals;
        v10->autohint.data = aglobals;
        v10->autohint.finalizer = _af_face_globals_free;
      }
      *(value + 1) = data->glyph_styles;
      return 0;
    }
    return 35;
  }
  result = __strcmp(property_name, "fallback-script");
  if ( !result )
  {
    *value = af_style_classes[clazz_low]->script;
    return result;
  }
  result = __strcmp(property_name, "default-script");
  if ( !result )
  {
    *value = clazz_high;
    return result;
  }
  if ( !__strcmp(property_name, "increase-x-height") )
  {
    v12 = *value;
    if ( *value )
    {
      v13 = v12->autohint.data;
      aglobals = v13;
      if ( !v13 )
      {
        result = _af_face_globals_new(v12, &aglobals, ft_module);
        if ( result )
          return result;
        v13 = aglobals;
        v12->autohint.data = aglobals;
        v12->autohint.finalizer = _af_face_globals_free;
      }
      *(value + 2) = v13->increase_x_height;
      return 0;
    }
    return 35;
  }
  result = __strcmp(property_name, "warping");
  if ( result )
  {
    result = __strcmp(property_name, "darkening-parameters");
    if ( result )
    {
      result = __strcmp(property_name, "no-stem-darkening");
      if ( result )
        return 12;
      else
        *value = BYTE1(ft_module[1].library);
    }
    else
    {
      *value = HIDWORD(ft_module[1].library);
      *(value + 1) = ft_module[1].memory;
      *(value + 2) = HIDWORD(ft_module[1].memory);
      *(value + 3) = ft_module[2].clazz;
      *(value + 4) = HIDWORD(ft_module[2].clazz);
      *(value + 5) = ft_module[2].library;
      *(value + 6) = HIDWORD(ft_module[2].library);
      *(value + 7) = ft_module[2].memory;
    }
  }
  else
  {
    *value = library;
  }
  return result;
}
