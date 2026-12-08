//
// Group: png_convert_from_struct_tm
// Total functions: 1
//

//----- (0000000000AF88F4) ----------------------------------------------------
void __fastcall _png_convert_from_struct_tm(png_timep ptime, const tm *ttime)
{
  ptime->year = LOWORD(ttime->tm_year) + 1900;
  ptime->month = LOBYTE(ttime->tm_mon) + 1;
  ptime->day = ttime->tm_mday;
  ptime->hour = ttime->tm_hour;
  ptime->minute = ttime->tm_min;
  ptime->second = ttime->tm_sec;
}
