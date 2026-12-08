//
// Group: ures_getVersion_58
// Total functions: 1
//

//----- (000000000049DB18) ----------------------------------------------------
_BYTE *__fastcall _ures_getVersion_58(_BYTE *result, _BYTE *a2)
{
  char *VersionNumberInternal_58; // x1

  if ( result )
  {
    VersionNumberInternal_58 = _ures_getVersionNumberInternal_58(result);
    return _u_versionFromString_58(a2, VersionNumberInternal_58);
  }
  return result;
}
