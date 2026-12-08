//
// Group: get_sfnt_table
// Total functions: 1
//

//----- (0000000000AAE9FC) ----------------------------------------------------
void *__fastcall _get_sfnt_table(TT_Face face, FT_Sfnt_Tag tag)
{
  void *result; // x0

  switch ( tag )
  {
    case FT_Sfnt_Tag_::FT_SFNT_HEAD:
      result = &face->header;
      break;
    case FT_Sfnt_Tag_::FT_SFNT_MAXP:
      result = &face->max_profile;
      break;
    case FT_Sfnt_Tag_::FT_SFNT_OS2:
      if ( face->os2.version == -1 )
        result = 0;
      else
        result = &face->os2;
      break;
    case FT_Sfnt_Tag_::FT_SFNT_HHEA:
      result = &face->horizontal;
      break;
    case FT_Sfnt_Tag_::FT_SFNT_VHEA:
      if ( face->vertical_info )
        result = &face->vertical;
      else
        result = 0;
      break;
    case FT_Sfnt_Tag_::FT_SFNT_POST:
      result = &face->postscript;
      break;
    case FT_Sfnt_Tag_::FT_SFNT_PCLT:
      if ( face->pclt.Version )
        result = &face->pclt;
      else
        result = 0;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}
