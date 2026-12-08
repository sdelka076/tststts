//
// Group: uprv_tzname_58
// Total functions: 1
//

//----- (00000000005358F0) ----------------------------------------------------
char *__fastcall _uprv_tzname_58(int a1)
{
  char *v2; // x0
  int v3; // w21
  const char *v4; // x20
  __int64 v5; // x8
  int v6; // w9
  int v7; // w23
  __int64 v8; // x24
  const char *v9; // x20
  const char *v10; // x21
  int v11; // w26
  struct tm v13; // [xsp+8h] [xbp-C8h] BYREF
  struct tm tp; // [xsp+40h] [xbp-90h] BYREF
  __int64 v15; // [xsp+78h] [xbp-58h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = __getenv("TZ");
  if ( v2 )
  {
    v3 = *v2;
    v4 = v2;
    if ( *v2 )
    {
      v5 = 1;
      LOBYTE(v6) = *v2;
      while ( v6 != 44 && (v6 - 48) > 9u )
      {
        v6 = v2[v5++];
        if ( !v6 )
          goto LABEL_14;
      }
      if ( __strcmp(v2, "PST8PDT") && __strcmp(v4, "MST7MDT") && __strcmp(v4, "CST6CDT") && __strcmp(v4, "EST5EDT") )
        goto LABEL_12;
LABEL_14:
      if ( v3 == 58 )
        ++v4;
    }
    if ( !__strncmp(v4, "posix/", 6u) || !__strncmp(v4, "right/", 6u) )
      v4 += 6;
  }
  else
  {
LABEL_12:
    __localtime_r(&ZZ14uprv_tzname_58E12juneSolstice, &tp);
    __localtime_r(&ZZ14uprv_tzname_58E16decemberSolstice, &v13);
    if ( v13.tm_isdst <= 0 )
      v7 = tp.tm_isdst > 0;
    else
      v7 = 2;
    v8 = 0;
    v9 = tzname[0];
    v10 = tzname[1];
    v11 = timezone;
    do
    {
      if ( *(&ZL20OFFSET_ZONE_MAPPINGS + v8) == v11
        && *(&ZL20OFFSET_ZONE_MAPPINGS + v8 + 4) == v7
        && !__strcmp(*(&ZL20OFFSET_ZONE_MAPPINGS + v8 + 8), v9)
        && !__strcmp(*(&ZL20OFFSET_ZONE_MAPPINGS + v8 + 16), v10) )
      {
        return *(&ZL20OFFSET_ZONE_MAPPINGS + v8 + 24);
      }
      v8 += 32;
    }
    while ( v8 != 1888 );
    return tzname[a1];
  }
  return v4;
}
// BA4000: using guessed type time_t ZZ14uprv_tzname_58E16decemberSolstice;
// BA6E10: using guessed type time_t ZZ14uprv_tzname_58E12juneSolstice;
