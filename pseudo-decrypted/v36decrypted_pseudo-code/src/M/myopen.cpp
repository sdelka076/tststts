//
// Group: myopen
// Total functions: 1
//

//----- (0000000000244F74) ----------------------------------------------------
__int64 __fastcall myopen(__int64 result, _DWORD *a2, __int64 **a3)
{
  char *v3; // x22
  __int64 *v6; // x21
  int v7; // w8

  if ( result )
  {
    v3 = result;
    v6 = ___Znwm(8u);
    scFile::scFile(v6, v3, 0);
    if ( (scFile::isOpen(v6) & 1) != 0 )
    {
      v7 = scFile::size(v6);
      *a2 = v7;
      *a3 = v6;
      return 0;
    }
    else
    {
      scFile::~scFile(v6);
      ___ZdlPv(v6);
      return 18;
    }
  }
  return result;
}
