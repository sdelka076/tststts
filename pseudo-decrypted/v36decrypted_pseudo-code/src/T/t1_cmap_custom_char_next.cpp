//
// Group: t1_cmap_custom_char_next
// Total functions: 1
//

//----- (0000000000AD64F4) ----------------------------------------------------
FT_UInt32 __fastcall _t1_cmap_custom_char_next(T1_CMapCustom cmap, FT_UInt32 *pchar_code)
{
  FT_UInt first; // w9
  __int64 v3; // x8
  unsigned int v4; // w10
  FT_UShort *indices; // x9
  FT_UInt32 result; // w0

  first = cmap->first;
  if ( *pchar_code + 1 >= first )
    LODWORD(v3) = *pchar_code + 1;
  else
    LODWORD(v3) = cmap->first;
  v4 = cmap->count + first;
  if ( v3 >= v4 )
  {
LABEL_8:
    result = 0;
    LODWORD(v3) = 0;
  }
  else
  {
    indices = cmap->indices;
    v3 = v3;
    while ( 1 )
    {
      result = indices[v3];
      if ( indices[v3] )
        break;
      if ( ++v3 >= v4 )
        goto LABEL_8;
    }
  }
  *pchar_code = v3;
  return result;
}
