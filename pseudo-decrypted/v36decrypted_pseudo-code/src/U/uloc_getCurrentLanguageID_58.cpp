//
// Group: uloc_getCurrentLanguageID_58
// Total functions: 1
//

//----- (00000000005397B4) ----------------------------------------------------
const char *__fastcall _uloc_getCurrentLanguageID_58(const char *a1)
{
  const char *v1; // x19
  char **v2; // x8
  signed __int64 v3; // x8

  v1 = a1;
  if ( !__strcmp(a1, "in") )
  {
    v2 = ZL20DEPRECATED_LANGUAGES;
  }
  else if ( !__strcmp(v1, "iw") )
  {
    v2 = off_D6E870;
  }
  else if ( !__strcmp(v1, "ji") )
  {
    v2 = off_D6E878;
  }
  else
  {
    if ( __strcmp(v1, "jw") )
      return v1;
    v2 = &off_D6E880;
  }
  v3 = v2 - ZL20DEPRECATED_LANGUAGES;
  if ( ((v3 >> 3) & 0x80000000) == 0 )
    return *(ZL21REPLACEMENT_LANGUAGES + (v3 << 45 >> 45));
  return v1;
}
// D31320: using guessed type char *ZL21REPLACEMENT_LANGUAGES[4];
// D6E868: using guessed type char *ZL20DEPRECATED_LANGUAGES[4];
// D6E870: using guessed type char *off_D6E870[3];
// D6E878: using guessed type char *off_D6E878[2];
// D6E880: using guessed type char *off_D6E880;
