//
// Group: cff_sid_to_glyph_name
// Total functions: 1
//

//----- (0000000000A9E4DC) ----------------------------------------------------
const char *__fastcall _cff_sid_to_glyph_name(TT_Face face, FT_UInt idx)
{
  _QWORD *data; // x8
  unsigned int v3; // w0
  unsigned int v4; // w9
  __int64 v6; // x8

  data = face->extra.data;
  v3 = *(data[164] + 2LL * idx);
  if ( v3 != 0xFFFF )
  {
    v4 = v3 - 391;
    if ( v3 < 0x187 )
    {
      v6 = data[619];
      if ( v6 )
        return (*(v6 + 40))();
    }
    else if ( *(data + 402) > v4 )
    {
      return *(data[202] + 8LL * v4);
    }
  }
  return 0;
}
