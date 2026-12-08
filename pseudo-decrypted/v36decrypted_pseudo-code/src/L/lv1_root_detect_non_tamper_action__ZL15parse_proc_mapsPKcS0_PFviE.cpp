//
// Group: lv1_root_detect_non_tamper_action__ZL15parse_proc_mapsPKcS0_PFviE
// Total functions: 1
//

//----- (0000000000957D4C) ----------------------------------------------------
__int64 __fastcall _lv1_root_detect_non_tamper_action__ZL15parse_proc_mapsPKcS0_PFviE(const char *a1)
{
  char v2; // [xsp+40h] [xbp-60h] BYREF
  char v3; // [xsp+48h] [xbp-58h] BYREF
  char v4; // [xsp+4Ch] [xbp-54h] BYREF
  char v5; // [xsp+50h] [xbp-50h] BYREF
  __int64 v6; // [xsp+58h] [xbp-48h] BYREF
  __int64 v7; // [xsp+68h] [xbp-38h]
  char format[24]; // [xsp+70h] [xbp-30h] BYREF
  __int64 v9; // [xsp+88h] [xbp-18h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  format[18] = 17;
  strcpy(format, "%p-%p r%c%cp %lx");
  format[17] = 1;
  if ( __sscanf(a1, format, &v6, &v5, &v4, &v3, &v2) == 5 )
  {
    v7 = 0;
    __asm { BR              X8 }
  }
  _ReadStatusReg(TPIDR_EL0);
  return 0;
}
