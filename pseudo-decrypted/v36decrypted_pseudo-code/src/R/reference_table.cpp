//
// Group: reference_table
// Total functions: 1
//

//----- (0000000000396F80) ----------------------------------------------------
int *__fastcall reference_table(int a1, FT_ULong tag, FT_Face face)
{
  FT_ULong v3; // x20
  FT_Error v5; // w8
  int *result; // x0
  int *v7; // x21
  FT_Error v8; // w8
  FT_ULong length; // [xsp+8h] [xbp-18h] BYREF

  v3 = tag;
  length = 0;
  v5 = __FT_Load_Sfnt_Table(face, tag, 0, 0, &length);
  result = 0;
  if ( !v5 )
  {
    result = __malloc(length);
    if ( result )
    {
      v7 = result;
      v8 = __FT_Load_Sfnt_Table(face, v3, 0, result, &length);
      result = 0;
      if ( !v8 )
        return _hb_blob_create(v7, length, 2, v7, &_free);
    }
  }
  return result;
}
