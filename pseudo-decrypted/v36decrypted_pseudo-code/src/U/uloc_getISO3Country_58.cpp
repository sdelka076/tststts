//
// Group: uloc_getISO3Country_58
// Total functions: 1
//

//----- (0000000000770334) ----------------------------------------------------
void *__fastcall _uloc_getISO3Country_58(unsigned __int8 *default_58)
{
  void *v1; // x19
  const char *v3; // x1
  char **v4; // x21
  const char *v5; // t1
  const char *v6; // x1
  const char *v7; // t1
  int v8; // [xsp+8h] [xbp-38h] BYREF
  char v9[12]; // [xsp+Ch] [xbp-34h] BYREF
  __int64 v10; // [xsp+18h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = 0;
  if ( !default_58 )
    default_58 = _locale_get_default_58();
  _uloc_getCountry_58(default_58, v9, 12, &v8);
  if ( v8 > 0 )
    return &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_16939;
  v3 = "AD";
  v4 = off_D3CB80;
  do
  {
    if ( !__strcmp(v9, v3) )
    {
      --v4;
      goto LABEL_15;
    }
    v5 = *v4++;
    v3 = v5;
  }
  while ( v5 );
  v6 = *v4;
  if ( !*v4 )
    return &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_16939;
  v1 = &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_16939;
  while ( __strcmp(v9, v6) )
  {
    v7 = v4[1];
    ++v4;
    v6 = v7;
    if ( !v7 )
      return v1;
  }
LABEL_15:
  if ( (v4 - ZL9COUNTRIES) < 0 )
    return &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_16939;
  else
    return *(ZL11COUNTRIES_3 + ((v4 - ZL9COUNTRIES) << 45 >> 45));
}
// D3CB78: using guessed type char *ZL9COUNTRIES[249];
// D3CB80: using guessed type char *off_D3CB80[248];
// D4CE98: using guessed type char *ZL11COUNTRIES_3[249];
