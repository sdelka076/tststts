//
// Group: myclose
// Total functions: 1
//

//----- (0000000000860004) ----------------------------------------------------
__int64 __fastcall myclose(__int64 *a1)
{
  if ( !a1 )
    return 31;
  scFile::~scFile(a1);
  ___ZdlPv(a1);
  return 0;
}
