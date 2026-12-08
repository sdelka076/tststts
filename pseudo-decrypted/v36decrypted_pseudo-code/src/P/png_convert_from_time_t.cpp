//
// Group: png_convert_from_time_t
// Total functions: 1
//

//----- (0000000000AF8930) ----------------------------------------------------
void __fastcall _png_convert_from_time_t(png_timep ptime, time_t ttime)
{
  struct tm *v3; // x0
  time_t v4; // [xsp+0h] [xbp-20h] BYREF
  __int64 v5; // [xsp+8h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = ttime;
  v3 = __gmtime(&v4);
  ptime->year = LOWORD(v3->tm_year) + 1900;
  ptime->month = LOBYTE(v3->tm_mon) + 1;
  ptime->day = v3->tm_mday;
  ptime->hour = v3->tm_hour;
  ptime->minute = v3->tm_min;
  ptime->second = v3->tm_sec;
}
