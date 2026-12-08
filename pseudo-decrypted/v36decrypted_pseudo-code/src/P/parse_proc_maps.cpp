//
// Group: parse_proc_maps
// Total functions: 1
//

//----- (0000000000466A78) ----------------------------------------------------
__int64 __fastcall parse_proc_maps(const char *a1)
{
  char v2; // [xsp+0h] [xbp-50h] BYREF
  char v3; // [xsp+8h] [xbp-48h] BYREF
  char v4; // [xsp+Ch] [xbp-44h] BYREF
  unsigned __int64 v5; // [xsp+10h] [xbp-40h] BYREF
  __int64 *v6; // [xsp+18h] [xbp-38h] BYREF
  char format[24]; // [xsp+20h] [xbp-30h] BYREF
  __int64 v8; // [xsp+38h] [xbp-18h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  format[18] = 17;
  strcpy(format, "%p-%p r%c%cp %lx");
  format[17] = 1;
  if ( __sscanf(a1, format, &v6, &v5, &v4, &v3, &v2) == 5 && v6 < parse_proc_maps && v5 > parse_proc_maps )
  {
    if ( v6 < libg_begin )
      libg_begin = v6;
    if ( v5 > libg_end )
      libg_end = v5;
  }
  return 0;
}
// F7D988: using guessed type __int64 *libg_begin;
// 11EF158: using guessed type __int64 libg_end;
