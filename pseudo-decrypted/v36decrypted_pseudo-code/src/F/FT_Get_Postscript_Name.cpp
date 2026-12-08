//
// Group: FT_Get_Postscript_Name
// Total functions: 2
//

//----- (000000000017E300) ----------------------------------------------------
// attributes: thunk
const char *__fastcall __FT_Get_Postscript_Name(FT_Face face)
{
  return _FT_Get_Postscript_Name(face);
}

//----- (0000000000A86C20) ----------------------------------------------------
const char *__fastcall _FT_Get_Postscript_Name(FT_Face face)
{
  FT_Face_Internal internal; // x8
  const char *(__fastcall **service_POSTSCRIPT_FONT_NAME)(FT_Face); // x0
  __int64 (*get_interface)(void); // x9
  __int64 v5; // x9

  if ( !face )
    return 0;
  internal = face->internal;
  service_POSTSCRIPT_FONT_NAME = internal->services.service_POSTSCRIPT_FONT_NAME;
  if ( service_POSTSCRIPT_FONT_NAME == -2LL )
    return 0;
  if ( !service_POSTSCRIPT_FONT_NAME )
  {
    get_interface = face->driver->root.clazz->get_interface;
    if ( get_interface )
    {
      service_POSTSCRIPT_FONT_NAME = get_interface();
      internal = face->internal;
    }
    else
    {
      service_POSTSCRIPT_FONT_NAME = 0;
    }
    v5 = -2;
    if ( service_POSTSCRIPT_FONT_NAME )
      v5 = service_POSTSCRIPT_FONT_NAME;
    internal->services.service_POSTSCRIPT_FONT_NAME = v5;
  }
  if ( service_POSTSCRIPT_FONT_NAME && *service_POSTSCRIPT_FONT_NAME )
    return (*service_POSTSCRIPT_FONT_NAME)(face);
  else
    return 0;
}
