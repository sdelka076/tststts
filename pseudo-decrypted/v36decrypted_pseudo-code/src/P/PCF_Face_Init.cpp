//
// Group: PCF_Face_Init
// Total functions: 1
//

//----- (0000000000AC69C4) ----------------------------------------------------
FT_Error __fastcall _PCF_Face_Init(
        FT_Stream stream,
        FT_Face pcfface,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_Long v6; // x21
  FT_Error v9; // w0
  FT_Generic_Finalizer finalizer; // x8
  __int64 v12; // x9
  const char *data; // x20
  const char *v14; // x21
  FT_CharMapRec_ charmap; // [xsp+8h] [xbp-48h] BYREF
  __int64 v16; // [xsp+18h] [xbp-38h]

  v6 = face_index;
  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( _pcf_load_font(stream, pcfface, face_index)
    && ((_PCF_Face_Done(pcfface), v9 = __FT_Stream_OpenGzip(&pcfface[1], stream), v9 == 7)
     || v9 && __FT_Stream_OpenLZW(&pcfface[1], stream)
     || (pcfface[1].charmaps = stream, pcfface->stream = &pcfface[1], _pcf_load_font(&pcfface[1], pcfface, v6))) )
  {
    _PCF_Face_Done(pcfface);
    return 2;
  }
  else if ( face_index < 0 )
  {
    return 0;
  }
  else if ( face_index )
  {
    _PCF_Face_Done(pcfface);
    return 6;
  }
  else
  {
    finalizer = pcfface[1].generic.finalizer;
    v12 = 0;
    if ( finalizer )
    {
      data = pcfface[1].generic.data;
      if ( data )
      {
        if ( (*finalizer | 0x20) == 0x69
          && (*(finalizer + 1) | 0x20) == 0x73
          && (*(finalizer + 2) | 0x20) == 0x6F
          && ((v14 = finalizer + 3, !__strcmp(finalizer + 3, "10646")) || !__strcmp(v14, "8859") && !__strcmp(data, "1")) )
        {
          v12 = 0x10003756E6963LL;
        }
        else
        {
          v12 = 0;
        }
      }
    }
    charmap.face = pcfface;
    *&charmap.encoding = v12;
    return __FT_CMap_New(&pcf_cmap_class, 0, &charmap, 0);
  }
}
