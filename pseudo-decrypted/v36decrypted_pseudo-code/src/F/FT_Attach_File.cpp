//
// Group: FT_Attach_File
// Total functions: 1
//

//----- (0000000000A84A44) ----------------------------------------------------
FT_Error __fastcall _FT_Attach_File(FT_Face face, const char *filepathname)
{
  FT_Driver driver; // x20
  FT_Error v4; // w19
  FT_Driver_Class clazz; // x8
  FT_Stream v6; // x20
  __int64 (__fastcall *attach_file)(FT_Face, FT_Stream); // x8
  FT_UInt v8; // w23
  void (__fastcall *close)(FT_Stream); // x8
  FT_Memory memory; // x21
  FT_Stream v12; // [xsp+0h] [xbp-80h] BYREF
  FT_Open_Args args; // [xsp+8h] [xbp-78h] BYREF
  __int64 v14; // [xsp+48h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !filepathname )
    return 6;
  args.flags = 4;
  args.pathname = filepathname;
  args.stream = 0;
  if ( !face )
    return 35;
  driver = face->driver;
  if ( !driver )
    return 34;
  v4 = __FT_Stream_New(driver->root.library, &args, &v12);
  if ( !v4 )
  {
    clazz = driver->clazz;
    v6 = v12;
    attach_file = clazz->attach_file;
    if ( attach_file )
    {
      v4 = attach_file(face, v12);
      if ( args.stream )
        goto LABEL_7;
    }
    else
    {
      v4 = 7;
      if ( args.stream )
      {
LABEL_7:
        v8 = (args.flags >> 1) & 1;
        if ( !v6 )
          return v4;
        goto LABEL_8;
      }
    }
    v8 = 0;
    if ( !v6 )
      return v4;
LABEL_8:
    close = v6->close;
    memory = v6->memory;
    if ( close )
      close(v6);
    if ( !v8 )
      memory->free(memory, v6);
  }
  return v4;
}
