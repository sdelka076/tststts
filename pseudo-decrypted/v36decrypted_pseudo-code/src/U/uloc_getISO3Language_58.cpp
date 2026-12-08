//
// Group: uloc_getISO3Language_58
// Total functions: 1
//

//----- (00000000002A65A0) ----------------------------------------------------
void *__fastcall _uloc_getISO3Language_58(unsigned __int8 *default_58)
{
  unsigned int Language_58; // w0
  void *v2; // x19
  const char *v4; // x1
  char **v5; // x21
  const char *v6; // t1
  const char *v7; // x1
  const char *v8; // t1
  int v9; // [xsp+8h] [xbp-38h] BYREF
  char v10[12]; // [xsp+Ch] [xbp-34h] BYREF
  __int64 v11; // [xsp+18h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v9 = 0;
  if ( !default_58 )
  {
    default_58 = _locale_get_default_58();
    if ( !default_58 )
      default_58 = _locale_get_default_58();
  }
  Language_58 = _ulocimp_getLanguage_58(default_58, v10, 12, 0);
  _u_terminateChars_58(v10, 12, Language_58, &v9);
  if ( v9 > 0 )
    return &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_16939;
  v4 = "aa";
  v5 = off_D55E18;
  do
  {
    if ( !__strcmp(v10, v4) )
    {
      --v5;
      goto LABEL_16;
    }
    v6 = *v5++;
    v4 = v6;
  }
  while ( v6 );
  v7 = *v5;
  if ( !*v5 )
    return &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_16939;
  v2 = &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_16939;
  while ( __strcmp(v10, v7) )
  {
    v8 = v5[1];
    ++v5;
    v7 = v8;
    if ( !v8 )
      return v2;
  }
LABEL_16:
  if ( (v5 - ZL9LANGUAGES) < 0 )
    return &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_16939;
  else
    return *(ZL11LANGUAGES_3 + ((v5 - ZL9LANGUAGES) << 45 >> 45));
}
// D2B568: using guessed type char *ZL11LANGUAGES_3[593];
// D55E10: using guessed type char *ZL9LANGUAGES[593];
// D55E18: using guessed type char *off_D55E18[592];
