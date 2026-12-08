//
// Group: T_CString_stringToInteger_58
// Total functions: 1
//

//----- (000000000074BEAC) ----------------------------------------------------
unsigned __int64 __fastcall _T_CString_stringToInteger_58(const char *a1, int a2)
{
  char *v3; // [xsp+8h] [xbp-8h] BYREF

  return __strtoul(a1, &v3, a2);
}
