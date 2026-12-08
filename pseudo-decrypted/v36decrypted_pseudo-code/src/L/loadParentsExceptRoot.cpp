//
// Group: loadParentsExceptRoot
// Total functions: 1
//

//----- (00000000002C0C70) ----------------------------------------------------
__int64 __fastcall loadParentsExceptRoot(__int64 *a1, char *a2, int *a3)
{
  __int64 result; // x0
  __int64 v4; // x8
  unsigned int Resource_58; // w0
  unsigned __int16 *String_58; // x0
  void *inited; // x0
  char *v11; // x0
  int v12; // [xsp+0h] [xbp-50h] BYREF
  int v13; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v14; // [xsp+8h] [xbp-48h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a3 > 0 )
    return 0;
  v4 = *a1;
  if ( !*(*a1 + 16) )
  {
    while ( !*(v4 + 96) )
    {
      if ( _res_getResource_58(v4 + 40, "%%ParentIsRoot") != -1 )
        break;
      Resource_58 = _res_getResource_58(*a1 + 40, "%%Parent");
      if ( Resource_58 != -1 )
      {
        v13 = 0;
        String_58 = _res_getString_58(*a1 + 40, Resource_58, &v13);
        if ( String_58 )
        {
          if ( (v13 - 1) <= 0x9B )
          {
            _u_UCharsToChars_58(String_58, a2, v13 + 1);
            if ( !__strcmp(a2, "root") )
              break;
          }
        }
      }
      v12 = 0;
      inited = init_entry(a2, *(*a1 + 8), &v12);
      if ( v12 >= 1 )
      {
        *a3 = v12;
        return 0;
      }
      *(*a1 + 16) = inited;
      *a1 = inited;
      v11 = __strrchr(a2, 95);
      if ( !v11 )
        return 1;
      *v11 = 0;
      v4 = *a1;
      result = 1;
      if ( *(*a1 + 16) )
        return result;
    }
  }
  return 1;
}
