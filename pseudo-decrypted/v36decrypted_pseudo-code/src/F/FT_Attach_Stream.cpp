//
// Group: FT_Attach_Stream
// Total functions: 1
//

//----- (0000000000A84B58) ----------------------------------------------------
FT_Error __fastcall _FT_Attach_Stream(FT_Face face, FT_Open_Args *parameters)
{
  FT_Driver driver; // x20
  FT_Error v5; // w19
  FT_Driver_Class clazz; // x8
  FT_Stream v7; // x20
  __int64 (__fastcall *attach_file)(FT_Face, FT_Stream); // x8
  FT_UInt v9; // w22
  void (__fastcall *close)(FT_Stream); // x8
  FT_Memory memory; // x21
  FT_Stream astream; // [xsp+8h] [xbp-28h] BYREF

  if ( !face )
    return 35;
  driver = face->driver;
  if ( !driver )
    return 34;
  v5 = __FT_Stream_New(driver->root.library, parameters, &astream);
  if ( !v5 )
  {
    clazz = driver->clazz;
    v7 = astream;
    attach_file = clazz->attach_file;
    if ( attach_file )
    {
      v5 = attach_file(face, astream);
      if ( parameters->stream )
        goto LABEL_6;
    }
    else
    {
      v5 = 7;
      if ( parameters->stream )
      {
LABEL_6:
        v9 = (parameters->flags >> 1) & 1;
        if ( !v7 )
          return v5;
        goto LABEL_7;
      }
    }
    v9 = 0;
    if ( !v7 )
      return v5;
LABEL_7:
    close = v7->close;
    memory = v7->memory;
    if ( close )
      close(v7);
    if ( !v9 )
      memory->free(memory, v7);
  }
  return v5;
}
