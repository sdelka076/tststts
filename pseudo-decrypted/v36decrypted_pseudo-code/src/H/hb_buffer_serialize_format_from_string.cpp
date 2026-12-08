//
// Group: hb_buffer_serialize_format_from_string
// Total functions: 1
//

//----- (00000000002C22F0) ----------------------------------------------------
__int64 __fastcall _hb_buffer_serialize_format_from_string(_BYTE *a1, unsigned int a2)
{
  return _hb_tag_from_string(a1, a2) & 0xDFDFDFDFLL;
}
