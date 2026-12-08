//
// Group: parse_expansion_factor
// Total functions: 1
//

//----- (0000000000AC6568) ----------------------------------------------------
FT_Error __fastcall _parse_expansion_factor(CID_Face face, CID_Parser *parser)
{
  __int64 num_dict; // x19
  CID_FaceDict font_dicts; // x20
  FT_Fixed v4; // x0
  CID_FaceDictRec_ *v5; // x8

  num_dict = parser->num_dict;
  if ( (num_dict & 0x80000000) == 0 && num_dict < face->cid.num_dicts )
  {
    font_dicts = face->cid.font_dicts;
    v4 = parser->root.funcs.to_fixed(parser, 0);
    v5 = &font_dicts[num_dict];
    v5->expansion_factor = v4;
    v5->private_dict.expansion_factor = v4;
  }
  return 0;
}
