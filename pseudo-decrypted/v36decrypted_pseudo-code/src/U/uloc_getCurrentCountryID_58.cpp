//
// Group: uloc_getCurrentCountryID_58
// Total functions: 1
//

//----- (00000000003289A4) ----------------------------------------------------
const char *__fastcall _uloc_getCurrentCountryID_58(const char *a1)
{
  const char *v1; // x19
  char **v2; // x8
  signed __int64 v3; // x8

  v1 = a1;
  if ( !__strcmp(a1, "AN") )
  {
    v2 = ZL20DEPRECATED_COUNTRIES;
  }
  else if ( !__strcmp(v1, "BU") )
  {
    v2 = off_D43F18;
  }
  else if ( !__strcmp(v1, "CS") )
  {
    v2 = off_D43F20;
  }
  else if ( !__strcmp(v1, "DD") )
  {
    v2 = off_D43F28;
  }
  else if ( !__strcmp(v1, "DY") )
  {
    v2 = off_D43F30;
  }
  else if ( !__strcmp(v1, "FX") )
  {
    v2 = off_D43F38;
  }
  else if ( !__strcmp(v1, "HV") )
  {
    v2 = off_D43F40;
  }
  else if ( !__strcmp(v1, "NH") )
  {
    v2 = off_D43F48;
  }
  else if ( !__strcmp(v1, "RH") )
  {
    v2 = off_D43F50;
  }
  else if ( !__strcmp(v1, "SU") )
  {
    v2 = off_D43F58;
  }
  else if ( !__strcmp(v1, "TP") )
  {
    v2 = off_D43F60;
  }
  else if ( !__strcmp(v1, "UK") )
  {
    v2 = off_D43F68;
  }
  else if ( !__strcmp(v1, "VD") )
  {
    v2 = off_D43F70;
  }
  else if ( !__strcmp(v1, "YD") )
  {
    v2 = off_D43F78;
  }
  else if ( !__strcmp(v1, "YU") )
  {
    v2 = off_D43F80;
  }
  else
  {
    if ( __strcmp(v1, "ZR") )
      return v1;
    v2 = &off_D43F88;
  }
  v3 = v2 - ZL20DEPRECATED_COUNTRIES;
  if ( ((v3 >> 3) & 0x80000000) == 0 )
    return *(ZL21REPLACEMENT_COUNTRIES + (v3 << 45 >> 45));
  return v1;
}
// D43F10: using guessed type char *ZL20DEPRECATED_COUNTRIES[16];
// D43F18: using guessed type char *off_D43F18[15];
// D43F20: using guessed type char *off_D43F20[14];
// D43F28: using guessed type char *off_D43F28[13];
// D43F30: using guessed type char *off_D43F30[12];
// D43F38: using guessed type char *off_D43F38[11];
// D43F40: using guessed type char *off_D43F40[10];
// D43F48: using guessed type char *off_D43F48[9];
// D43F50: using guessed type char *off_D43F50[8];
// D43F58: using guessed type char *off_D43F58[7];
// D43F60: using guessed type char *off_D43F60[6];
// D43F68: using guessed type char *off_D43F68[5];
// D43F70: using guessed type char *off_D43F70[4];
// D43F78: using guessed type char *off_D43F78[3];
// D43F80: using guessed type char *off_D43F80[2];
// D43F88: using guessed type char *off_D43F88;
// D48A98: using guessed type char *ZL21REPLACEMENT_COUNTRIES[16];
